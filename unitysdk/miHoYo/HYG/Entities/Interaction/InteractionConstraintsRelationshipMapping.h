#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionConstraintsRelationship.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIPMAPPING_GET_RELATIONSHIPS_OFFSET UNITYSDK_OFFSET(0xAC5C810)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIPMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5C800)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionConstraintsRelationshipMapping_TypeDefinitionIndex = 4678;

	class InteractionConstraintsRelationshipMapping : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionConstraintsRelationship>* _relationships; // 0x10

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionConstraintsRelationship>* BE375BD257220B42)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionConstraintsRelationship>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIPMAPPING__CTOR_OFFSET))(this, BE375BD257220B42);
		}

		::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionConstraintsRelationship>* get_Relationships()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionConstraintsRelationship>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTSRELATIONSHIPMAPPING_GET_RELATIONSHIPS_OFFSET))(this);
		}
	};
}
