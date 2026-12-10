#pragma once
#include <qcontainerfwd.h>

#include <expected>

std::expected<std::string, std::string> runAdbCommand(
    const QStringList &arguments);
