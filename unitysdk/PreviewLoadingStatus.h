#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PreviewLoadingStatus_TypeDefinitionIndex = 21133;

enum class PreviewLoadingStatus : ::System::Int32
{
	Unloaded = 0,
	Loading = 1,
	Loaded = 2,
	Discard = 3,
	Failed = 4,
};
