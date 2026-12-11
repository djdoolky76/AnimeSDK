#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1E0322FD92B040A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBDAF4D0)
#define A1E0322FD92B040A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBDAF4B0)
#define A1E0322FD92B040A__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAF490)

inline static constexpr unsigned int A1E0322FD92B040A_TypeDefinitionIndex = 10813;

struct alignas(4) A1E0322FD92B040A
{
	::System::UInt32 EC79A10DED543B4C; // 0x10
	::System::Single A08522279B0F7874; // 0x14

	::System::Void _ctor(::System::UInt32 FB4A3C55DE66C4A2, ::System::Single F353943FAFD51197)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + A1E0322FD92B040A__CTOR_OFFSET))(this, FB4A3C55DE66C4A2, F353943FAFD51197);
	}

	::System::Void _ctor_1(::System::UInt32 FB4A3C55DE66C4A2, ::System::Boolean E4F0AF0F40969B54)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + A1E0322FD92B040A__CTOR_1_OFFSET))(this, FB4A3C55DE66C4A2, E4F0AF0F40969B54);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1E0322FD92B040A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
