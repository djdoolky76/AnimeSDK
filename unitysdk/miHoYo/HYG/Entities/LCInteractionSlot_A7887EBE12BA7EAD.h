#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_A7887EBE12BA7EAD_BB9319545B02F612_OFFSET UNITYSDK_OFFSET(0xC46DCA0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_A7887EBE12BA7EAD__CTOR_OFFSET UNITYSDK_OFFSET(0xC46DC90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_A7887EBE12BA7EAD_TypeDefinitionIndex = 12976;

	class LCInteractionSlot_A7887EBE12BA7EAD : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_A7887EBE12BA7EAD__CTOR_OFFSET))(this);
		}

		::System::Boolean BB9319545B02F612(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_A7887EBE12BA7EAD_BB9319545B02F612_OFFSET))(this, A9FF222B598023D1);
		}
	};
}
