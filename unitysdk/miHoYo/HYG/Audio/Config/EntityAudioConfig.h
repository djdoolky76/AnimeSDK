#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntitySfxData; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GETENTITYSFXCFG_OFFSET UNITYSDK_OFFSET(0xA20B4F0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GETSFX_OFFSET UNITYSDK_OFFSET(0xA20AD10)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA20B250)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xA20AE70)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B300)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_TypeDefinitionIndex = 24205;

	class EntityAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::EntityAudioConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Audio::Config::EntityAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(EntityAudioConfig_TypeDefinitionIndex)->GetStaticField(0x9DD0, 2);
		}
		// static const ::System::String* AssetPath; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* groups; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* typeConfig; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* cfgMap; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>* typeCfgMap; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData* GetSfx(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData*(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GETSFX_OFFSET))(this, F91819856C862CCF, F001312809ED3B48);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_INIT_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::EntityAudioConfig* get_instance()
		{
			return ((::miHoYo::HYG::Audio::Config::EntityAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetEntitySfxCfg(::System::Int32 F91819856C862CCF, ::System::Boolean B53DDE3ED8221014)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_GETENTITYSFXCFG_OFFSET))(this, F91819856C862CCF, B53DDE3ED8221014);
		}
	};
}
