#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_PAUSETIMELINETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB950F10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int PauseTimelineTrack_TypeDefinitionIndex = 9521;

	class PauseTimelineTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PAUSETIMELINETRACK__CTOR_OFFSET))(this);
		}
	};
}
