#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_A286F5C20EF55BC8_OFFSET UNITYSDK_OFFSET(0xBBE0B20)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B12C2ACDD01D7278_OFFSET UNITYSDK_OFFSET(0xBBE06C0)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xBBE0C80)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B65D62F18F8D5D53_OFFSET UNITYSDK_OFFSET(0xBBE0540)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_E5ED06ACEC89B0C3_OFFSET UNITYSDK_OFFSET(0xBBE09A0)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBE0950)
#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE0BB0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingGUIDMapConfig_TypeDefinitionIndex = 10292;

	class VoiceActingGUIDMapConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_EAB7D1244D6E8E40()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VoiceActingGUIDMapConfig_TypeDefinitionIndex)->GetStaticField(0xCFE8, 2);
		}
		static ::System::String** StaticGet_B9BB43A70B779CE5()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VoiceActingGUIDMapConfig_TypeDefinitionIndex)->GetStaticField(0xCFF0, 2);
		}
		static ::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig**)Il2CppClass::FromTypeDefinitionIndex(VoiceActingGUIDMapConfig_TypeDefinitionIndex)->GetStaticField(0xCFF8, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* guidMaps; // 0x18
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*>* AC08DEF3A90C8F8A; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean B65D62F18F8D5D53(::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt32 FACD45542242DFC4, ::System::UInt64& AEC32F366E95B7E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B65D62F18F8D5D53_OFFSET))(this, F4191CE07968336A, FACD45542242DFC4, AEC32F366E95B7E7);
		}

		::System::String* E5ED06ACEC89B0C3(::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt32 FACD45542242DFC4, ::System::Boolean E5151A68BA6CECF6)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_E5ED06ACEC89B0C3_OFFSET))(this, F4191CE07968336A, FACD45542242DFC4, E5151A68BA6CECF6);
		}

		static ::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig* A286F5C20EF55BC8()
		{
			return ((::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_A286F5C20EF55BC8_OFFSET))();
		}

		::System::Void B12C2ACDD01D7278()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B12C2ACDD01D7278_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::VoiceActingGUIDMapConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}
