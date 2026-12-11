#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xB60B3B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xB60B2A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB60B1A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB60B4A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB60B3A0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int ScenePermissionConstraint_TypeDefinitionIndex = 8212;

	class ScenePermissionConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::Proto::PlayerOpType sceneOpType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Check(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean Check_1(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SCENEPERMISSIONCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}
	};
}
