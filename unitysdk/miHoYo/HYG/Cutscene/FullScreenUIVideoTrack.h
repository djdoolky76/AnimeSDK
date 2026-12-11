#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6A7C0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int FullScreenUIVideoTrack_TypeDefinitionIndex = 5509;

	class FullScreenUIVideoTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOTRACK__CTOR_OFFSET))(this);
		}
	};
}
