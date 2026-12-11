#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Audio { class AudioManager_AudioPackageConfig; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC9AE300)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC9AE320)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__GETAUDIOPACKAGECONFIG_B__152_1_OFFSET UNITYSDK_OFFSET(0xC9AE340)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__POSTSPECIALEVENT_B__32_0_OFFSET UNITYSDK_OFFSET(0xC9AE330)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager___c_TypeDefinitionIndex = 15098;

	class AudioManager___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>** StaticGet___9__32_0()
		{
			return (::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>**)Il2CppClass::FromTypeDefinitionIndex(AudioManager___c_TypeDefinitionIndex)->GetStaticField(0xFCF8, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Object*>** StaticGet___9__152_1()
		{
			return (::System::Func_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AudioManager___c_TypeDefinitionIndex)->GetStaticField(0xFD00, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AudioManager___c_TypeDefinitionIndex)->GetStaticField(0xFD08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _PostSpecialEvent_b__32_0(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__POSTSPECIALEVENT_B__32_0_OFFSET))(this, F01894C7D94557FD);
		}

		::miHoYo::HYG::Audio::AudioManager_AudioPackageConfig* _GetAudioPackageConfig_b__152_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::miHoYo::HYG::Audio::AudioManager_AudioPackageConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER___C__GETAUDIOPACKAGECONFIG_B__152_1_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
