#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_B44ADCA4CF111151_B494DE21A4EB93A8_OFFSET UNITYSDK_OFFSET(0xC9AE940)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_B44ADCA4CF111151__CTOR_OFFSET UNITYSDK_OFFSET(0xC9A2CA0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_B44ADCA4CF111151_TypeDefinitionIndex = 15102;

	class AudioManager_B44ADCA4CF111151 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE; // 0x10
		::System::Boolean F895086EB0B428DC; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 E9B0D312D0999C8E; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_B44ADCA4CF111151__CTOR_OFFSET))(this);
		}

		::System::Void B494DE21A4EB93A8(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_B44ADCA4CF111151_B494DE21A4EB93A8_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
