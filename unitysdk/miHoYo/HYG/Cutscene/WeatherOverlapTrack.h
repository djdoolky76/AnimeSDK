#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1A8B0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherOverlapTrack_TypeDefinitionIndex = 21420;

	class WeatherOverlapTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPTRACK__CTOR_OFFSET))(this);
		}
	};
}
