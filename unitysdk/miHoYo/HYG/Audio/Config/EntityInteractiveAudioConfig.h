#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_EntityInteractionType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class EntityInteractiveAudioConfig_TagSwitch; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0xBBEC120)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVEEVENT_OFFSET UNITYSDK_OFFSET(0xBBEAEA0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVESWGROUP_OFFSET UNITYSDK_OFFSET(0xBBEC260)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVESWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xBBEBEA0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETTAGSWITCHLIST_OFFSET UNITYSDK_OFFSET(0xBBEBC20)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETTAGSWITCH_OFFSET UNITYSDK_OFFSET(0xBBEB2E0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBBEB0F0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xBBEB650)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SETDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0xBBEBA80)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_TRYGETINTERACTIVESWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xBBDCC40)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBEB1A0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityInteractiveAudioConfig_TypeDefinitionIndex = 10325;

	class EntityInteractiveAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(EntityInteractiveAudioConfig_TypeDefinitionIndex)->GetStaticField(0xCFE0, 2);
		}
		// static const ::System::String* AssetPath; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*>* tagSwitchs; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* switchDefaultStateDic; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* configs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetInteractiveEvent(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVEEVENT_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean TryGetInteractiveSwitchState(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 A798D77589A1327C, ::System::UInt32& A73123851DDF500C, ::System::UInt32& F2089FC6868DF0CE)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_TRYGETINTERACTIVESWITCHSTATE_OFFSET))(F001312809ED3B48, A798D77589A1327C, A73123851DDF500C, F2089FC6868DF0CE);
		}

		static ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig* get_instance()
		{
			return ((::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GET_INSTANCE_OFFSET))();
		}

		::System::Void SetDefaultState(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SETDEFAULTSTATE_OFFSET))(this, F001312809ED3B48, ACEE1142FD700270, E4A1E691C4AF0F81);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetTagSwitchList(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETTAGSWITCHLIST_OFFSET))(this, F001312809ED3B48, ACEE1142FD700270);
		}

		static ::System::UInt32 GetInteractiveSwitchState(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVESWITCHSTATE_OFFSET))(F001312809ED3B48, ACEE1142FD700270, A798D77589A1327C);
		}

		::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_TagSwitch* GetTagSwitch(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_TagSwitch*(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETTAGSWITCH_OFFSET))(this, F001312809ED3B48, A798D77589A1327C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_INIT_OFFSET))(this);
		}

		::System::UInt32 GetDefaultState(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETDEFAULTSTATE_OFFSET))(this, F001312809ED3B48, ACEE1142FD700270);
		}

		static ::System::UInt32 GetInteractiveSWGroup(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType F001312809ED3B48)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_GETINTERACTIVESWGROUP_OFFSET))(F001312809ED3B48);
		}
	};
}
