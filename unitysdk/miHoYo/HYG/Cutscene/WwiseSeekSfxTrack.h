#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCCBFDD0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSeekSfxTrack_TypeDefinitionIndex = 15981;

	class WwiseSeekSfxTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXTRACK__CTOR_OFFSET))(this);
		}
	};
}
