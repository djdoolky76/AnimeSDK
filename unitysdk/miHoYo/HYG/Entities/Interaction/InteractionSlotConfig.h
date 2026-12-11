#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GETREALID_OFFSET UNITYSDK_OFFSET(0xB0AE2B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB0AE480)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_IGNORESTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xB0AE450)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xB0AE460)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_OTHERSLOTSCANTAKE_OFFSET UNITYSDK_OFFSET(0xB0AE410)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_SOCKETNAME_OFFSET UNITYSDK_OFFSET(0xB0AE470)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_TARGETPOINTSOCKETNAME_OFFSET UNITYSDK_OFFSET(0xB0AE350)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_RESETOTHERSLOTSCANTAKE_OFFSET UNITYSDK_OFFSET(0xB0AE360)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB0AE490)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB0AE4E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AE420)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionSlotConfig_TypeDefinitionIndex = 6170;

	class InteractionSlotConfig : public ::System::Object
	{
	public:
		::System::Int32 _id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _socketName; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag _interactionType; // 0x20
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Int32>* otherSlotsCanTake; // 0x28
		::System::String* _targetPointSocketName; // 0x30
		::System::Boolean _ignoreStateMachine; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 F91819856C862CCF, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::GameplayTags::GameplayTag AF6B5815005181C6, ::Il2CppArray<::System::Int32>* FB342D607AE5A3BB, ::System::String* B45BE5206BE9419A, ::System::Boolean EC5D9CBA1C19E637)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_1_OFFSET))(this, F91819856C862CCF, EEA3E2B889B6419D, AF6B5815005181C6, FB342D607AE5A3BB, B45BE5206BE9419A, EC5D9CBA1C19E637);
		}

		::System::Void _ctor_2(::miHoYo::HYG::GameplayTags::GameplayTag AF6B5815005181C6, ::System::Boolean EC5D9CBA1C19E637)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG__CTOR_2_OFFSET))(this, AF6B5815005181C6, EC5D9CBA1C19E637);
		}

		::System::Int32 GetRealId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GETREALID_OFFSET))(this);
		}

		::System::String* get_TargetPointSocketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_TARGETPOINTSOCKETNAME_OFFSET))(this);
		}

		::System::Void ResetOtherSlotsCanTake(::Il2CppArray<::System::Int32>* F0B1CC33563BB03E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_RESETOTHERSLOTSCANTAKE_OFFSET))(this, F0B1CC33563BB03E);
		}

		::Il2CppArray<::System::Int32>* get_OtherSlotsCanTake()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_OTHERSLOTSCANTAKE_OFFSET))(this);
		}

		::System::Boolean get_IgnoreStateMachine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_IGNORESTATEMACHINE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_InteractionType()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_INTERACTIONTYPE_OFFSET))(this);
		}

		::System::String* get_SocketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_SOCKETNAME_OFFSET))(this);
		}

		::System::Int32 get_Id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTCONFIG_GET_ID_OFFSET))(this);
		}
	};
}
