#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14ECA260)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14ECA280)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x14ECA250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DoublePoint_TypeDefinitionIndex = 48302;

	struct alignas(4) DoublePoint
	{
		::System::Double X; // 0x10
		::System::Double Y; // 0x18

		::System::Void _ctor(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_1(::UnityEngine::Rendering::Universal::DoublePoint F9B45353434317FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DoublePoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_1_OFFSET))(this, F9B45353434317FB);
		}
		*/

		::System::Void _ctor_2(::UnityEngine::Rendering::Universal::IntPoint EE6251EF4400A2D9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOUBLEPOINT__CTOR_2_OFFSET))(this, EE6251EF4400A2D9);
		}
	};
}
