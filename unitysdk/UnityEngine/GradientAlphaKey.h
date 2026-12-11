#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_GRADIENTALPHAKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x15059650)

namespace UnityEngine
{
	inline static constexpr unsigned int GradientAlphaKey_TypeDefinitionIndex = 52252;

	struct alignas(4) GradientAlphaKey
	{
		::System::Single alpha; // 0x10
		::System::Single time; // 0x14

		::System::Void _ctor(::System::Single B1F5523E009FF59F, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENTALPHAKEY__CTOR_OFFSET))(this, B1F5523E009FF59F, E593720934ACDA9A);
		}
	};
}
