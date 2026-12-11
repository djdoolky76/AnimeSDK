#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x9C38370)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x9C38880)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTIONTAG_OFFSET UNITYSDK_OFFSET(0x9C38360)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTOR_OFFSET UNITYSDK_OFFSET(0x9C388A0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x9C383B0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_POLICYSETTING_OFFSET UNITYSDK_OFFSET(0x9C38340)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x9C388B0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_TOOLCONFIGIDBEFOREINTERACTION_OFFSET UNITYSDK_OFFSET(0x9C38390)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x9C38790)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x9C383A0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTIONTAG_OFFSET UNITYSDK_OFFSET(0x9C389F0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTOR_OFFSET UNITYSDK_OFFSET(0x9C38890)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_POLICYSETTING_OFFSET UNITYSDK_OFFSET(0x9C38870)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x9C38780)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_TOOLCONFIGIDBEFOREINTERACTION_OFFSET UNITYSDK_OFFSET(0x9C38380)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C388C0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C387A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionContext_TypeDefinitionIndex = 22522;

	struct alignas(4) InteractionContext
	{
		static ::miHoYo::HYG::Entities::InteractionContext* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::InteractionContext*)Il2CppClass::FromTypeDefinitionIndex(InteractionContext_TypeDefinitionIndex)->GetStaticField(0x6C80, 1);
		}
		::miHoYo::HYG::Entities::InteractionHandle _Handle_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _Interactor_k__BackingField; // 0x18
		::miHoYo::HYG::Entities::Entity _Interactable_k__BackingField; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag _InteractionTag_k__BackingField; // 0x38
		::System::Int32 _SlotId_k__BackingField; // 0x3C
		::miHoYo::HYG::Entities::InteractionPolicySetting _PolicySetting_k__BackingField; // 0x40
		::System::Byte _padding1[0x3];
		::System::UInt32 _ToolConfigIdBeforeInteraction_k__BackingField; // 0x4C

		::System::Void _ctor(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity BF3AE327329CBD74, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::Entities::InteractionPolicySetting FAFECA5A8A14D202, ::System::UInt32 BF197BE29A9580FB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::miHoYo::HYG::Entities::InteractionPolicySetting, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT__CTOR_OFFSET))(this, E60C781D5FF2FD9B, BF3AE327329CBD74, BD04136AC50B9D23, B6A9DB77EEDF49CF, F9DDC8252BE69B4E, FAFECA5A8A14D202, BF197BE29A9580FB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Entities::InteractionPolicySetting get_PolicySetting()
		{
			return ((::miHoYo::HYG::Entities::InteractionPolicySetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_POLICYSETTING_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_InteractionTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTIONTAG_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractionHandle get_Handle()
		{
			return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_HANDLE_OFFSET))(this);
		}

		::System::Void set_ToolConfigIdBeforeInteraction(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_TOOLCONFIGIDBEFOREINTERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ToolConfigIdBeforeInteraction()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_TOOLCONFIGIDBEFOREINTERACTION_OFFSET))(this);
		}

		::System::Void set_Interactable(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_ISVALID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Handle(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PolicySetting(::miHoYo::HYG::Entities::InteractionPolicySetting E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionPolicySetting))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_POLICYSETTING_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity get_Interactable()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTABLE_OFFSET))(this);
		}

		::System::Void set_Interactor(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity get_Interactor()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_INTERACTOR_OFFSET))(this);
		}

		::System::Int32 get_SlotId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_GET_SLOTID_OFFSET))(this);
		}

		::System::Void set_InteractionTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONCONTEXT_SET_INTERACTIONTAG_OFFSET))(this, E195662459BB85EA);
		}
	};
}
