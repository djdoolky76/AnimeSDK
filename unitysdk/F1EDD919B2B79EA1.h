#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1EDD919B2B79EA1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD40D400)

inline static constexpr unsigned int F1EDD919B2B79EA1_TypeDefinitionIndex = 18449;

struct alignas(8) F1EDD919B2B79EA1
{
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1EDD919B2B79EA1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
