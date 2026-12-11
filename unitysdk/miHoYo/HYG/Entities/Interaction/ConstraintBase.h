#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x8D37E30)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D37D80)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D37E20)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int ConstraintBase_TypeDefinitionIndex = 21080;

	class ConstraintBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONSTRAINTBASE_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}
	};
}
