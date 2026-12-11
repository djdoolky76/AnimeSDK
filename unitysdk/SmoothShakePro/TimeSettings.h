#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/TimescaleMode.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_TIMESETTINGS_GETSHAKEDURATION_OFFSET UNITYSDK_OFFSET(0xD8C3E60)

namespace SmoothShakePro
{
	inline static constexpr unsigned int TimeSettings_TypeDefinitionIndex = 60280;

	struct alignas(8) TimeSettings
	{
		::System::Single fadeValue; // 0x10
		::System::Boolean enableOnStart; // 0x14
		::System::Boolean constantShake; // 0x15
		::System::Boolean loop; // 0x16
		::System::Byte _padding0[0x1];
		::System::Single fadeInDuration; // 0x18
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* fadeInCurve; // 0x20
		::System::Single holdDuration; // 0x28
		::System::Single fadeOutDuration; // 0x2C
		::UnityEngine::AnimationCurve* fadeOutCurve; // 0x30
		::SmoothShakePro::TimescaleMode timescaleMode; // 0x38
		::System::Single customTimescale; // 0x3C

		::System::Single GetShakeDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_TIMESETTINGS_GETSHAKEDURATION_OFFSET))(this);
		}
	};
}
