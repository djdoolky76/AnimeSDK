#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_WWISESFXTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x98AD8A0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSFXTrack_TypeDefinitionIndex = 22013;

	class WwiseSFXTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESFXTRACK__CTOR_OFFSET))(this);
		}
	};
}
