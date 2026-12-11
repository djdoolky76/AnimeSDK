#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_BFC5B37BDC2F53A8_B3DCD2BF994E0491_OFFSET UNITYSDK_OFFSET(0xC9AE8B0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_BFC5B37BDC2F53A8__CTOR_OFFSET UNITYSDK_OFFSET(0xC99BC50)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_BFC5B37BDC2F53A8_TypeDefinitionIndex = 15100;

	class AudioManager_BFC5B37BDC2F53A8 : public ::System::Object
	{
	public:
		::System::String* B51CFB9C16BA21B3; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_BFC5B37BDC2F53A8__CTOR_OFFSET))(this);
		}

		::System::String* B3DCD2BF994E0491()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_BFC5B37BDC2F53A8_B3DCD2BF994E0491_OFFSET))(this);
		}
	};
}
