#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WEATHERTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F9420)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherTrack_TypeDefinitionIndex = 8471;

	class WeatherTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERTRACK__CTOR_OFFSET))(this);
		}
	};
}
