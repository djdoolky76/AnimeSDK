#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_MOTIONBLURTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCBBD680)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MotionBlurTrack_TypeDefinitionIndex = 15569;

	class MotionBlurTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MOTIONBLURTRACK__CTOR_OFFSET))(this);
		}
	};
}
