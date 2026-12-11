#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_PAGEAUDIOSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD263010)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int PageAudioState_TypeDefinitionIndex = 17763;

	class PageAudioState : public ::System::Object
	{
	public:
		::System::UInt32 bgmStateGroup; // 0x10
		::System::UInt32 bgmState; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PAGEAUDIOSTATE__CTOR_OFFSET))(this);
		}
	};
}
