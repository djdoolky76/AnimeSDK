#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int Audio_PINVOKE_AkPckQueryStatus_TypeDefinitionIndex = 96998;

enum class Audio_PINVOKE_AkPckQueryStatus : ::System::Int32
{
	Found = 1,
	NotInitialized = -2,
	PackageNotLoaded = -3,
	Unsupported = -4,
	InternalError = -5,
	InvalidArgument = -1,
	NotFound = 0,
};
