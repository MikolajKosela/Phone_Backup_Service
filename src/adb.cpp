#include <QProcess>
#include <expected>
int const TIME_LIMIT = 10000;

std::expected<std::string, std::string> runAdbCommand(
    const QStringList &arguments) {
  QProcess process;

  process.start("adb", arguments);

  if (!process.waitForStarted()) {
    QString q_error = process.errorString();
    std::string error = q_error.toStdString();

    return std::unexpected(error);
  }

  if (!process.waitForFinished(TIME_LIMIT)) {
    process.kill();
    process.waitForFinished();

    QString q_error = "Time limit exceeded \n" + process.errorString();
    std::string error = q_error.toStdString();

    return std::unexpected(error);
  }


  QString q_process_result = process.readAllStandardOutput();
  std::string process_result = q_process_result.toStdString();

  return process_result;
}