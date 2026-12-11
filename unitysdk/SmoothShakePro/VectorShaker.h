#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/Shaker.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_VECTORSHAKER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD8C4550)
#define SMOOTHSHAKEPRO_VECTORSHAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C4A10)

namespace SmoothShakePro
{
	inline static constexpr unsigned int VectorShaker_TypeDefinitionIndex = 60282;

	class VectorShaker : public ::SmoothShakePro::Shaker
	{
	public:
		::UnityEngine::Vector3 amplitude; // 0x18
		::UnityEngine::Vector3 frequency; // 0x24
		::UnityEngine::Vector3 offset; // 0x30
		::UnityEngine::Vector3 phase; // 0x3C
		::System::Boolean randomizePhase; // 0x48
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 maximum; // 0x4C
		::UnityEngine::Vector3 stepSize; // 0x58
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* curve; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_VECTORSHAKER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 Evaluate(::System::Single E3528DD04464D710, ::System::Single F2DFB62BAB4F45EF, ::UnityEngine::Vector3 BE0A11381D41A5E2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_VECTORSHAKER_EVALUATE_OFFSET))(this, E3528DD04464D710, F2DFB62BAB4F45EF, BE0A11381D41A5E2);
		}
	};
}
