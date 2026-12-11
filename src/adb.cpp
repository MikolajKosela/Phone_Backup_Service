#include <QProcess>
#include <expected>
int const TIME_LIMIT = 10000;

std::expected<std::string, std::string> runAdbCommand(
    const QStringList &arguments) {
  QProcess process;

  process.start("adb", arguments);

  if (!process.waitForStarted()) {
    return std::unexpected("Failed to terminate process" +
                           process.errorString().toStdString());
  }

  if (!process.waitForFinished(TIME_LIMIT)) {
    process.kill();
    process.waitForFinished();

    return std::unexpected("Time limit exceeded \n" +
                           process.errorString().toStdString());
  }

  return process.readAllStandardOutput().toStdString();
}