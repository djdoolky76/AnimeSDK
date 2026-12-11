#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FF870E43996379AF_BB9319545B02F612_OFFSET UNITYSDK_OFFSET(0xC46DD00)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FF870E43996379AF__CTOR_OFFSET UNITYSDK_OFFSET(0xC46DCF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_FF870E43996379AF_TypeDefinitionIndex = 12977;

	class LCInteractionSlot_FF870E43996379AF : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FF870E43996379AF__CTOR_OFFSET))(this);
		}

		::System::Boolean BB9319545B02F612(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FF870E43996379AF_BB9319545B02F612_OFFSET))(this, A9FF222B598023D1);
		}
	};
}
