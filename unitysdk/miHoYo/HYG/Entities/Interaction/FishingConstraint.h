#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xCBFC5A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xCBFC480)
#define MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xCBFC470)
#define MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFC460)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int FishingConstraint_TypeDefinitionIndex = 15674;

	class FishingConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean Check(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Boolean Check_1(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_FISHINGCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}
	};
}
