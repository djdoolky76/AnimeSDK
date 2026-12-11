#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/UISFXType.h"

namespace miHoYo::HYG::Audio { class MonoUIAudio; }
namespace miHoYo::HYG::Audio { class UIAudio; }

#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2_A2ADE470E6B8A158_OFFSET UNITYSDK_OFFSET(0x8B7B7D0)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2_FC6129CDD5B060A0_OFFSET UNITYSDK_OFFSET(0x8B7B700)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7B6F0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoUIAudio_A398D492B4DF7DB2_TypeDefinitionIndex = 20619;

	class MonoUIAudio_A398D492B4DF7DB2 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::UIAudio* B6FE85D139171D92; // 0x10
		::miHoYo::HYG::Audio::MonoUIAudio* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Audio::UISFXType F001312809ED3B48; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2__CTOR_OFFSET))(this);
		}

		::System::UInt32 FC6129CDD5B060A0()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2_FC6129CDD5B060A0_OFFSET))(this);
		}

		::System::Void A2ADE470E6B8A158()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_A398D492B4DF7DB2_A2ADE470E6B8A158_OFFSET))(this);
		}
	};
}
