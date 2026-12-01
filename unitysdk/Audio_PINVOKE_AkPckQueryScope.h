#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int Audio_PINVOKE_AkPckQueryScope_TypeDefinitionIndex = 97014;

enum class Audio_PINVOKE_AkPckQueryScope : ::System::UInt32
{
	AllLoadedPackages = 0,
	SpecificLoadedPackage = 1,
};
