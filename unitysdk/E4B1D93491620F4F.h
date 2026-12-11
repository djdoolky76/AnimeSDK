#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4B1D93491620F4F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC71B800)
#define E4B1D93491620F4F_BC23C3655AEC9FED_OFFSET UNITYSDK_OFFSET(0xC71BAF0)
#define E4B1D93491620F4F_E0FE535700DE643E_OFFSET UNITYSDK_OFFSET(0xC71B7F0)
#define E4B1D93491620F4F__CTOR_OFFSET UNITYSDK_OFFSET(0xC71BAE0)

inline static constexpr unsigned int E4B1D93491620F4F_TypeDefinitionIndex = 13957;

struct alignas(4) E4B1D93491620F4F
{
	::System::Boolean E81EAACFA508F478; // 0x10

	::System::Void _ctor(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E4B1D93491620F4F__CTOR_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Boolean E0FE535700DE643E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B1D93491620F4F_E0FE535700DE643E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4B1D93491620F4F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BC23C3655AEC9FED(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E4B1D93491620F4F_BC23C3655AEC9FED_OFFSET))(this, E195662459BB85EA);
	}
};
