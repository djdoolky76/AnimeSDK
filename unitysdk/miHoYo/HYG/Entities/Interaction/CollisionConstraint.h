#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionCollisionConstraint; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xAF8F8A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xAF8F1B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF8FF70)
#define MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF8F1A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF90070)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int CollisionConstraint_TypeDefinitionIndex = 5683;

	class CollisionConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint* _constraint; // 0x10

		::System::Void _ctor(::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT__CTOR_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Boolean Check(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Boolean Check_1(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_COLLISIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
