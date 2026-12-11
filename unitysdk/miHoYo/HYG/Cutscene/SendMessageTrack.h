#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_SENDMESSAGETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC70A710)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int SendMessageTrack_TypeDefinitionIndex = 13932;

	class SendMessageTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SENDMESSAGETRACK__CTOR_OFFSET))(this);
		}
	};
}
