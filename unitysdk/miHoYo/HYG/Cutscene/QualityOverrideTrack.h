#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB710080)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int QualityOverrideTrack_TypeDefinitionIndex = 8537;

	class QualityOverrideTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDETRACK__CTOR_OFFSET))(this);
		}
	};
}
