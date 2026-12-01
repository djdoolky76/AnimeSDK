#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ACMKDOAOIOP_TypeDefinitionIndex = 35755;

enum class ACMKDOAOIOP : ::System::Int32
{
	InDirty = 2,
	InChange = 6,
	AfterChange = 0,
	Normal = 0,
	InGlobalQueue = 1,
	AfterDirty = 4,
};
