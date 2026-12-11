#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class MonoTDAudio_TDAudio; }

#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_B921BA7182CFC804_A02A99D3651265B3_OFFSET UNITYSDK_OFFSET(0xB9AA780)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_B921BA7182CFC804__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A9EE0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoTDAudio_B921BA7182CFC804_TypeDefinitionIndex = 1020;

	class MonoTDAudio_B921BA7182CFC804 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::MonoTDAudio_TDAudio* E74E14DBD36207E4; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_B921BA7182CFC804__CTOR_OFFSET))(this);
		}

		::System::Void A02A99D3651265B3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_B921BA7182CFC804_A02A99D3651265B3_OFFSET))(this);
		}
	};
}
