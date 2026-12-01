#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FIBIBEECLOI_TypeDefinitionIndex = 46203;

enum class FIBIBEECLOI : ::System::Int32
{
	IgnoreOwner = 2,
	None = 0,
	IgnoreWitch = 1,
	IgnoreWorld = 8,
	IgnoreWitchExclude = 16,
	IgnoreBuff = 4,
	Default = 0,
};
