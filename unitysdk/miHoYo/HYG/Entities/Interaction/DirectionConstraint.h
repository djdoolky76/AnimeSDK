#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionDirectionConstraint; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xACC97C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xACC8DA0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xACC97B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACCA0C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xACCA0B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC97A0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int DirectionConstraint_TypeDefinitionIndex = 4873;

	class DirectionConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* _constraint; // 0x10

		::System::Void _ctor(::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionDirectionConstraint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT__CTOR_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Boolean Check(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean Check_1(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DIRECTIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
