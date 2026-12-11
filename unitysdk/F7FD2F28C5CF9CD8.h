#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplayRootState.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7FD2F28C5CF9CD8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC265110)

inline static constexpr unsigned int F7FD2F28C5CF9CD8_TypeDefinitionIndex = 12076;

struct alignas(8) F7FD2F28C5CF9CD8
{
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Display::DisplayRootState>* BC4FD5E25733084C; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7FD2F28C5CF9CD8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
