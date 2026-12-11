#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0xA305E70)
#define MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xA305F00)
#define MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETSECONDARYMATERIAL_OFFSET UNITYSDK_OFFSET(0xA305FA0)
#define MIHOYO_HYG_AUDIO_AUDIOMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA306040)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioMaterial_TypeDefinitionIndex = 24558;

	class AudioMaterial : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 material; // 0x20
		::System::UInt32 secondaryMaterial; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMATERIAL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetDefaultMaterial()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETDEFAULTMATERIAL_OFFSET))();
		}

		::System::UInt32 GetMaterial()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETMATERIAL_OFFSET))(this);
		}

		::System::UInt32 GetSecondaryMaterial()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMATERIAL_GETSECONDARYMATERIAL_OFFSET))(this);
		}
	};
}
