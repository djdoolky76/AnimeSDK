#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_PATHFOLLOWTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB000410)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int PathFollowTrack_TypeDefinitionIndex = 5853;

	class PathFollowTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PATHFOLLOWTRACK__CTOR_OFFSET))(this);
		}
	};
}
