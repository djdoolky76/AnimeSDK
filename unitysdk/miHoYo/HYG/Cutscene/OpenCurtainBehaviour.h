#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Timeline { class TimelineClip; }

#define MIHOYO_HYG_CUTSCENE_OPENCURTAINBEHAVIOUR_HIDEIFNOTUSEANIMATION_OFFSET UNITYSDK_OFFSET(0xC369F40)
#define MIHOYO_HYG_CUTSCENE_OPENCURTAINBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xC369FE0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int OpenCurtainBehaviour_TypeDefinitionIndex = 12389;

	class OpenCurtainBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Color screenColor; // 0x10
		::System::Boolean useAnimation; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single animationDuration; // 0x24
		::System::Single fromHeightPercent; // 0x28
		::System::Single toHeight; // 0x2C
		::System::Single persistentHeight; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_OPENCURTAINBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Boolean HideIfNotUseAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_OPENCURTAINBEHAVIOUR_HIDEIFNOTUSEANIMATION_OFFSET))(this);
		}
	};
}
