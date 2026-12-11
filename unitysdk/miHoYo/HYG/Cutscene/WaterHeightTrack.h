#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WATERHEIGHTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC69E9B0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WaterHeightTrack_TypeDefinitionIndex = 13745;

	class WaterHeightTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WATERHEIGHTTRACK__CTOR_OFFSET))(this);
		}
	};
}
