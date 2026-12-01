#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FIFNKMMACPI_TypeDefinitionIndex = 58264;

enum class FIFNKMMACPI : ::System::Int32
{
	Normal = 0,
	Exhausted = 3,
	AccumulatingRecoverCD = 1,
	AccumulatingRecover = 2,
};
