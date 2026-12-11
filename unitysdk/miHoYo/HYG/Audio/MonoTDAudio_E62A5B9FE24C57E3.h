#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class MonoTDAudio; }
namespace miHoYo::HYG::Audio { class MonoTDAudio_TDAudio; }

#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_E62A5B9FE24C57E3_E40A56D48821EFA9_OFFSET UNITYSDK_OFFSET(0xB9AA530)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_E62A5B9FE24C57E3__CTOR_OFFSET UNITYSDK_OFFSET(0xB9AA3D0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoTDAudio_E62A5B9FE24C57E3_TypeDefinitionIndex = 1019;

	class MonoTDAudio_E62A5B9FE24C57E3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::MonoTDAudio* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Audio::MonoTDAudio_TDAudio* E74E14DBD36207E4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_E62A5B9FE24C57E3__CTOR_OFFSET))(this);
		}

		::System::Void E40A56D48821EFA9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_E62A5B9FE24C57E3_E40A56D48821EFA9_OFFSET))(this);
		}
	};
}
