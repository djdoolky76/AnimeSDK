#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_LOOPHOLDTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAB482B0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int LoopHoldTrack_TypeDefinitionIndex = 4230;

	class LoopHoldTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_LOOPHOLDTRACK__CTOR_OFFSET))(this);
		}
	};
}
