#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitEffectConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation { class HitEffect; }

#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_CREATERUNTIMEEFFECT_OFFSET UNITYSDK_OFFSET(0xA63E9F0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_GET_CUSTOMTAG_OFFSET UNITYSDK_OFFSET(0xA63E890)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA63E8A0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_SET_CUSTOMTAG_OFFSET UNITYSDK_OFFSET(0xA63E9A0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA63E9C0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA63E960)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA63E9B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitEffectConfigHitEvent_TypeDefinitionIndex = 25449;

	class HitEffectConfigHitEvent : public ::miHoYo::HYG::DOAnimation::HitEffectConfig
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_Channel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(HitEffectConfigHitEvent_TypeDefinitionIndex)->GetStaticField(0x75CC, 1);
		}
		::miHoYo::HYG::GameplayTags::GameplayTag _channelToShow; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _CustomTag_k__BackingField; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_CustomTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_GET_CUSTOMTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_CustomTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_SET_CUSTOMTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DOAnimation::HitEffect* CreateRuntimeEffect()
		{
			return ((::miHoYo::HYG::DOAnimation::HitEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGHITEVENT_CREATERUNTIMEEFFECT_OFFSET))(this);
		}
	};
}
