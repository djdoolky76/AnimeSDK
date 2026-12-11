#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_A5AB8318465A6203_OFFSET UNITYSDK_OFFSET(0xC6A5EF0)
#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_B12C2ACDD01D7278_OFFSET UNITYSDK_OFFSET(0xC6A5A40)
#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xC6A5950)
#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A5CD0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int TerrainAudioConfig_TypeDefinitionIndex = 13761;

	class TerrainAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::TerrainAudioConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::TerrainAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(TerrainAudioConfig_TypeDefinitionIndex)->GetStaticField(0xF7A0, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::System::String*>* paths; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* cfgs; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* B15E8B33CF6B75C9; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::TerrainAudioConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::TerrainAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Void B12C2ACDD01D7278()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_B12C2ACDD01D7278_OFFSET))(this);
		}

		::System::Boolean A5AB8318465A6203(::System::String* F727BB878F6FAF16, ::System::UInt32& B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_A5AB8318465A6203_OFFSET))(this, F727BB878F6FAF16, B81365029BF3C26C);
		}
	};
}
