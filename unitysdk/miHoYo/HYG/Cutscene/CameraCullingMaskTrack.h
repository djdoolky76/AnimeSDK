#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBD68EC0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CameraCullingMaskTrack_TypeDefinitionIndex = 10661;

	class CameraCullingMaskTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKTRACK__CTOR_OFFSET))(this);
		}
	};
}
