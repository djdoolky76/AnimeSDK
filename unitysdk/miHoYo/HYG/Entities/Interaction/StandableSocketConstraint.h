#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0x897BDE0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0x897BB60)
#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_GETSOCKETPOSITION_OFFSET UNITYSDK_OFFSET(0x897B6D0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x897B5B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x897B6B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x897B6C0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int StandableSocketConstraint_TypeDefinitionIndex = 19936;

	class StandableSocketConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::System::String* socketName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Vector3 GetSocketPosition(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::String* EEA3E2B889B6419D)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_GETSOCKETPOSITION_OFFSET))(this, A729875DF9D84702, EEA3E2B889B6419D);
		}

		::System::Boolean Check(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Boolean Check_1(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_STANDABLESOCKETCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}
	};
}
