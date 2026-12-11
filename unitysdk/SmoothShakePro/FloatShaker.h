#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/Shaker.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_FLOATSHAKER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD8C6070)
#define SMOOTHSHAKEPRO_FLOATSHAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C6060)

namespace SmoothShakePro
{
	inline static constexpr unsigned int FloatShaker_TypeDefinitionIndex = 60289;

	class FloatShaker : public ::SmoothShakePro::Shaker
	{
	public:
		::System::Single amplitude; // 0x18
		::System::Single frequency; // 0x1C
		::System::Single offset; // 0x20
		::System::Single phase; // 0x24
		::System::Boolean randomizePhase; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single maximum; // 0x2C
		::System::Single stepSize; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* curve; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_FLOATSHAKER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 Evaluate(::System::Single E3528DD04464D710, ::System::Single F2DFB62BAB4F45EF, ::UnityEngine::Vector3 BE0A11381D41A5E2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_FLOATSHAKER_EVALUATE_OFFSET))(this, E3528DD04464D710, F2DFB62BAB4F45EF, BE0A11381D41A5E2);
		}
	};
}
