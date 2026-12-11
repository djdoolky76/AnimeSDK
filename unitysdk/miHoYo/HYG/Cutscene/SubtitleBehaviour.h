#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

namespace UnityEngine::Timeline { class TimelineClip; }

#define MIHOYO_HYG_CUTSCENE_SUBTITLEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD4C90)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int SubtitleBehaviour_TypeDefinitionIndex = 16308;

	class SubtitleBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Timeline::TimelineClip* clip; // 0x10
		::System::Int32 subtitleId; // 0x18
		::System::Single fadeTime; // 0x1C
		::System::UInt32 dialogGroupId; // 0x20
		::System::UInt32 dialogGuid; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SUBTITLEBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}
