#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFA3F31731FAB7FD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC60DB00)
#define BFA3F31731FAB7FD__CTOR_OFFSET UNITYSDK_OFFSET(0xC60DC70)

inline static constexpr unsigned int BFA3F31731FAB7FD_TypeDefinitionIndex = 13483;

struct alignas(4) BFA3F31731FAB7FD
{
	::System::Int32 B87F71C1D8C0A03E; // 0x10

	::System::Void _ctor(::System::Int32 E6C67BA6E7C89348)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFA3F31731FAB7FD__CTOR_OFFSET))(this, E6C67BA6E7C89348);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFA3F31731FAB7FD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
