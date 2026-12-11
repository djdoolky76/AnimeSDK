#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_ANIMANCERTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCA64040)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int AnimancerTrack_TypeDefinitionIndex = 1516;

	class AnimancerTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERTRACK__CTOR_OFFSET))(this);
		}
	};
}
