#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_POSTPROCESSTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A2930)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int PostProcessTrack_TypeDefinitionIndex = 6140;

	class PostProcessTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_POSTPROCESSTRACK__CTOR_OFFSET))(this);
		}
	};
}
