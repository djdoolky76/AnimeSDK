#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_BF8A0385D81A90B1_B494DE21A4EB93A8_OFFSET UNITYSDK_OFFSET(0xC9AE8E0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_BF8A0385D81A90B1__CTOR_OFFSET UNITYSDK_OFFSET(0xC9A2690)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_BF8A0385D81A90B1_TypeDefinitionIndex = 15101;

	class AudioManager_BF8A0385D81A90B1 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE; // 0x10
		::System::Boolean F895086EB0B428DC; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single B3EF09B628A4BDCF; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_BF8A0385D81A90B1__CTOR_OFFSET))(this);
		}

		::System::Void B494DE21A4EB93A8(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_BF8A0385D81A90B1_B494DE21A4EB93A8_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
