#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_B94BF049F2AB2484_EF736B4A4675385D_OFFSET UNITYSDK_OFFSET(0xC9AE9C0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_B94BF049F2AB2484__CTOR_OFFSET UNITYSDK_OFFSET(0xC997AF0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_B94BF049F2AB2484_TypeDefinitionIndex = 15104;

	class AudioManager_B94BF049F2AB2484 : public ::System::Object
	{
	public:
		::System::Int32 E9B0D312D0999C8E; // 0x10
		::System::Boolean F895086EB0B428DC; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_B94BF049F2AB2484__CTOR_OFFSET))(this);
		}

		::System::Void EF736B4A4675385D(::miHoYo::HYG::Audio::EventAsset* E01AE2545775F049)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_B94BF049F2AB2484_EF736B4A4675385D_OFFSET))(this, E01AE2545775F049);
		}
	};
}
