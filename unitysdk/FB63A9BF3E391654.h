#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/CmdTargetType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB63A9BF3E391654_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA191FE0)
#define FB63A9BF3E391654_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA192190)
#define FB63A9BF3E391654_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA192180)

inline static constexpr unsigned int FB63A9BF3E391654_TypeDefinitionIndex = 24026;

struct alignas(4) FB63A9BF3E391654
{
	::miHoYo::HYG::EntityInteract::CmdTargetType F1C05D11F916753E; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB63A9BF3E391654_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + FB63A9BF3E391654_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FB63A9BF3E391654_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
