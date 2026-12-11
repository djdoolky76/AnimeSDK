#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_A69B6DBBCB3D95A1_EF736B4A4675385D_OFFSET UNITYSDK_OFFSET(0xC9AE9A0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_A69B6DBBCB3D95A1__CTOR_OFFSET UNITYSDK_OFFSET(0xC99A670)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_A69B6DBBCB3D95A1_TypeDefinitionIndex = 15103;

	class AudioManager_A69B6DBBCB3D95A1 : public ::System::Object
	{
	public:
		::System::Boolean F895086EB0B428DC; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single B3EF09B628A4BDCF; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_A69B6DBBCB3D95A1__CTOR_OFFSET))(this);
		}

		::System::Void EF736B4A4675385D(::miHoYo::HYG::Audio::EventAsset* E01AE2545775F049)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_A69B6DBBCB3D95A1_EF736B4A4675385D_OFFSET))(this, E01AE2545775F049);
		}
	};
}
