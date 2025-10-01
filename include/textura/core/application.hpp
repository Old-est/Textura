#pragma once

namespace textura {

struct ApplicationSettings {};

class Application {
public:
    Application(ApplicationSettings settings = {}) {}
    virtual ~Application() = default;
};
};   // namespace textura
