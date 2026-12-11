#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0014D0487C5E8CE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9BC6FB0)

inline static constexpr unsigned int B0014D0487C5E8CE_TypeDefinitionIndex = 22386;

struct alignas(8) B0014D0487C5E8CE
{
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Bounds>* BEEEBD59F2A4C393; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0014D0487C5E8CE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
