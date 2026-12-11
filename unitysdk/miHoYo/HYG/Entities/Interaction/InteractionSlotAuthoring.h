#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_ID_OFFSET UNITYSDK_OFFSET(0xD348190)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_IGNORESTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD3481D0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD3481E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_OTHERSLOTSTAKEN_OFFSET UNITYSDK_OFFSET(0xD3481A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_SOCKETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD3481B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_TARGETPOINTSOCKETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD348180)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD3481C0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionSlotAuthoring_TypeDefinitionIndex = 18154;

	class InteractionSlotAuthoring : public ::System::Object
	{
	public:
		::System::Int32 _id; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _socketTransform; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag _interactionType; // 0x20
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Int32>* _otherSlotsTaken; // 0x28
		::UnityEngine::Transform* _targetPointSocketTransform; // 0x30
		::System::Boolean _ignoreStateMachine; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING__CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* get_TargetPointSocketTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_TARGETPOINTSOCKETTRANSFORM_OFFSET))(this);
		}

		::System::Int32 get_Id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_ID_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* get_OtherSlotsTaken()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_OTHERSLOTSTAKEN_OFFSET))(this);
		}

		::UnityEngine::Transform* get_SocketTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_SOCKETTRANSFORM_OFFSET))(this);
		}

		::System::Boolean get_IgnoreStateMachine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_IGNORESTATEMACHINE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_InteractionType()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTAUTHORING_GET_INTERACTIONTYPE_OFFSET))(this);
		}
	};
}
