#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionConstraints; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x9BE9480)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x9BE9470)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE9490)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionConstraintsRelationship_TypeDefinitionIndex = 22413;

	struct alignas(8) InteractionConstraintsRelationship
	{
		::miHoYo::HYG::GameplayTags::GameplayTag _interactionType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Interaction::InteractionConstraints* _constraints; // 0x18

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF6B5815005181C6, ::miHoYo::HYG::Entities::Interaction::InteractionConstraints* A1C53C2CCAB5A669)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Interaction::InteractionConstraints*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP__CTOR_OFFSET))(this, AF6B5815005181C6, A1C53C2CCAB5A669);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_InteractionType()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP_GET_INTERACTIONTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Interaction::InteractionConstraints* get_Constraints()
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionConstraints*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIP_GET_CONSTRAINTS_OFFSET))(this);
		}
	};
}
