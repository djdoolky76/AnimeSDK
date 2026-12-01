#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LMGCGIEMFPH_TypeDefinitionIndex = 62786;

enum class LMGCGIEMFPH : ::System::Byte
{
	RunnerTeardown = 4,
	ExplicitTask = 3,
	ExplicitScope = 2,
	OwnerRemoved = 0,
	Cascade = 1,
};
