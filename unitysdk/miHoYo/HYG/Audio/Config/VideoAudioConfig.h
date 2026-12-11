#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class VideoAudioConfig_VideoAudioCfg; }

#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_ABDE5CB278253CF7_OFFSET UNITYSDK_OFFSET(0xC1BEF30)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_B12C2ACDD01D7278_OFFSET UNITYSDK_OFFSET(0xC1BEB20)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xC1BED70)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BEE20)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VideoAudioConfig_TypeDefinitionIndex = 11866;

	class VideoAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::VideoAudioConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::VideoAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(VideoAudioConfig_TypeDefinitionIndex)->GetStaticField(0xEE30, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* cfgs; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* B15E8B33CF6B75C9; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void B12C2ACDD01D7278()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_B12C2ACDD01D7278_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::VideoAudioConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::VideoAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Boolean ABDE5CB278253CF7(::System::String* F727BB878F6FAF16, ::miHoYo::HYG::Audio::Config::VideoAudioConfig_VideoAudioCfg*& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Audio::Config::VideoAudioConfig_VideoAudioCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_ABDE5CB278253CF7_OFFSET))(this, F727BB878F6FAF16, A9FF222B598023D1);
		}
	};
}
