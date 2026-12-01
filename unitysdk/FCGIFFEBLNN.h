#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FCGIFFEBLNN_TypeDefinitionIndex = 44606;

enum class FCGIFFEBLNN : ::System::Byte
{
	VelocityThresholdNotMet = 1,
	CooldownNotElapsed = 2,
	PassedChecks = 0,
};
