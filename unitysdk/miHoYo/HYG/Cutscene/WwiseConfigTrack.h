#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WWISECONFIGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC5986A0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseConfigTrack_TypeDefinitionIndex = 13274;

	class WwiseConfigTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGTRACK__CTOR_OFFSET))(this);
		}
	};
}
