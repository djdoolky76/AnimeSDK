#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LogicComponent; }

#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_AWAKE_OFFSET UNITYSDK_OFFSET(0xA424D10)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_DITHERENTITY_OFFSET UNITYSDK_OFFSET(0xA424AC0)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA425170)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_NPCWINK_OFFSET UNITYSDK_OFFSET(0xA4248A0)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYATLWITHTAG_OFFSET UNITYSDK_OFFSET(0xA424F70)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYATL_OFFSET UNITYSDK_OFFSET(0xA4256A0)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYNPCATL_OFFSET UNITYSDK_OFFSET(0xA4257B0)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PUTONCLOTH_OFFSET UNITYSDK_OFFSET(0xA424E70)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_RUNBT_OFFSET UNITYSDK_OFFSET(0xA425070)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_SENDINPUTTAG_OFFSET UNITYSDK_OFFSET(0xA425920)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_SHOWCOMPONENT_OFFSET UNITYSDK_OFFSET(0xA424970)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_START_OFFSET UNITYSDK_OFFSET(0xA425250)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_STOPATL_OFFSET UNITYSDK_OFFSET(0xA424C00)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_TAKEOFFCLOTH_OFFSET UNITYSDK_OFFSET(0xA4247C0)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_TRIGGERABILITY_OFFSET UNITYSDK_OFFSET(0xA425180)
#define MIHOYO_HYG_ENTITIES_PLAYERTESTMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xA425680)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerTestMono_TypeDefinitionIndex = 24862;

	class PlayerTestMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::Entities::PlayerTestMono** StaticGet__instance()
		{
			return (::miHoYo::HYG::Entities::PlayerTestMono**)Il2CppClass::FromTypeDefinitionIndex(PlayerTestMono_TypeDefinitionIndex)->GetStaticField(0xA318, 2);
		}
		static ::miHoYo::HYG::Entities::Entity* StaticGet_playerEntity()
		{
			return (::miHoYo::HYG::Entities::Entity*)Il2CppClass::FromTypeDefinitionIndex(PlayerTestMono_TypeDefinitionIndex)->GetStaticField(0x73F0, 1);
		}
		static ::miHoYo::HYG::Entities::Entity* StaticGet_npcEntity()
		{
			return (::miHoYo::HYG::Entities::Entity*)Il2CppClass::FromTypeDefinitionIndex(PlayerTestMono_TypeDefinitionIndex)->GetStaticField(0x7400, 1);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LogicComponent*>* _components; // 0x20
		::System::UInt64 atlGuid; // 0x28
		::System::UInt64 timelineKey; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag timelineTag; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag inputTag; // 0x3C
		::System::Boolean IsAutoBlink; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO__CTOR_OFFSET))(this);
		}

		::System::Void TakeOffCloth(::System::UInt32 B9691324E8B96282)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_TAKEOFFCLOTH_OFFSET))(this, B9691324E8B96282);
		}

		::System::Void NPCWink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_NPCWINK_OFFSET))(this);
		}

		::System::Void ShowComponent(::miHoYo::HYG::Entities::LogicComponent* A5254517EC043941)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LogicComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_SHOWCOMPONENT_OFFSET))(this, A5254517EC043941);
		}

		::System::Void DitherEntity(::System::Boolean A6B8E3862EF8565C, ::System::Single BDCDB88773321A98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_DITHERENTITY_OFFSET))(this, A6B8E3862EF8565C, BDCDB88773321A98);
		}

		::System::Void StopATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_STOPATL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_AWAKE_OFFSET))(this);
		}

		::System::Void PutOnCloth(::System::UInt32 B9691324E8B96282)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PUTONCLOTH_OFFSET))(this, B9691324E8B96282);
		}

		::System::Void PlayATLWithTag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYATLWITHTAG_OFFSET))(this);
		}

		::System::Void RunBT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_RUNBT_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::PlayerTestMono* get_Instance()
		{
			return ((::miHoYo::HYG::Entities::PlayerTestMono*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_GET_INSTANCE_OFFSET))();
		}

		::System::Void TriggerAbility(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_TRIGGERABILITY_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_START_OFFSET))(this);
		}

		::System::Void PlayATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYATL_OFFSET))(this);
		}

		::System::Void PlayNpcATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_PLAYNPCATL_OFFSET))(this);
		}

		::System::Void SendInputTag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERTESTMONO_SENDINPUTTAG_OFFSET))(this);
		}
	};
}
