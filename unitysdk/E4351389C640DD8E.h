#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4351389C640DD8E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF45F40)
#define E4351389C640DD8E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBF46190)
#define E4351389C640DD8E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBF46170)

inline static constexpr unsigned int E4351389C640DD8E_TypeDefinitionIndex = 11190;

struct alignas(4) E4351389C640DD8E
{
	::miHoYo::HYG::Entities::ToolCfg F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4351389C640DD8E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::ToolCfg BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ToolCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + E4351389C640DD8E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ToolCfg E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ToolCfg))((::PBYTE)hIl2Cpp + E4351389C640DD8E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
