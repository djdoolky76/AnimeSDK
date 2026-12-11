#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionDirectionConstraintType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOALIGNWITHSLOTDIRECTION_OFFSET UNITYSDK_OFFSET(0xCBD21B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOFACESLOT_OFFSET UNITYSDK_OFFSET(0xCBD20C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOFACETARGETPOINT_OFFSET UNITYSDK_OFFSET(0xCBD1DC0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATELATERALDISTANCETOSLOT_OFFSET UNITYSDK_OFFSET(0xCBD1EB0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCBD1FB0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCBD1FA0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD1FC0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD1DB0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionDirectionConstraint_TypeDefinitionIndex = 15614;

	class InteractionDirectionConstraint : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraintType _type; // 0x10
		::System::Single _value; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* CreateAngleToFaceTargetPoint(::System::Single F94EBBF50F4E7D67)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOFACETARGETPOINT_OFFSET))(F94EBBF50F4E7D67);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* CreateLateralDistanceToSlot(::System::Single A304563C19C0F5A9)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATELATERALDISTANCETOSLOT_OFFSET))(A304563C19C0F5A9);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraintType get_Type()
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraintType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_GET_TYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* CreateAngleToFaceSlot(::System::Single F94EBBF50F4E7D67)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOFACESLOT_OFFSET))(F94EBBF50F4E7D67);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* CreateAngleToAlignWithSlotDirection(::System::Single F94EBBF50F4E7D67)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONDIRECTIONCONSTRAINT_CREATEANGLETOALIGNWITHSLOTDIRECTION_OFFSET))(F94EBBF50F4E7D67);
		}
	};
}
