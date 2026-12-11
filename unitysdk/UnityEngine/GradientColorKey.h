#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_GRADIENTCOLORKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x15038FD0)

namespace UnityEngine
{
	inline static constexpr unsigned int GradientColorKey_TypeDefinitionIndex = 52055;

	struct alignas(4) GradientColorKey
	{
		::UnityEngine::Color color; // 0x10
		::System::Single time; // 0x20

		::System::Void _ctor(::UnityEngine::Color BE7D901A7966487C, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENTCOLORKEY__CTOR_OFFSET))(this, BE7D901A7966487C, E593720934ACDA9A);
		}
	};
}
