#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/UAudioGroup.h"
#include "unitysdk/miHoYo/HYG/Audio/UEvent.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class UnionAudioConfig_UnionAudioItem; }

#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_A371BD0132FC87B6_OFFSET UNITYSDK_OFFSET(0xC997BB0)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xC997B00)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_BF6231C5A913E5CC_OFFSET UNITYSDK_OFFSET(0xC9B6FD0)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_E6E0EDE2E7B97561_OFFSET UNITYSDK_OFFSET(0xC9B6B20)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B7580)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int UnionAudioConfig_TypeDefinitionIndex = 15132;

	class UnionAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::UnionAudioConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::UnionAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(UnionAudioConfig_TypeDefinitionIndex)->GetStaticField(0xFD10, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* B1BB4B5AF30AAE8B; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EEC3897616035AFE; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* allUnionAudios; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Audio::UAudioGroup, ::System::String*>* BB6E65F6D56751CC; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::UnionAudioConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::UnionAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::miHoYo::HYG::Audio::Config::UnionAudioConfig_UnionAudioItem* BF6231C5A913E5CC(::miHoYo::HYG::Audio::UAudioGroup F702B42BF3078ADF, ::System::Int32 F6551991E808B202)
		{
			return ((::miHoYo::HYG::Audio::Config::UnionAudioConfig_UnionAudioItem*(*)(::PVOID, ::miHoYo::HYG::Audio::UAudioGroup, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_BF6231C5A913E5CC_OFFSET))(this, F702B42BF3078ADF, F6551991E808B202);
		}

		::miHoYo::HYG::Audio::Config::UnionAudioConfig_UnionAudioItem* A371BD0132FC87B6(::miHoYo::HYG::Audio::UEvent F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Audio::Config::UnionAudioConfig_UnionAudioItem*(*)(::PVOID, ::miHoYo::HYG::Audio::UEvent))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_A371BD0132FC87B6_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void E6E0EDE2E7B97561()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_E6E0EDE2E7B97561_OFFSET))(this);
		}
	};
}
