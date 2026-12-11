#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B40F9FFD85BE7917_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xB219530)
#define B40F9FFD85BE7917_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB219480)
#define B40F9FFD85BE7917_B55A3E9286FF814E_OFFSET UNITYSDK_OFFSET(0xB2196D0)
#define B40F9FFD85BE7917__CTOR_OFFSET UNITYSDK_OFFSET(0xB219470)

inline static constexpr unsigned int B40F9FFD85BE7917_TypeDefinitionIndex = 6712;

struct alignas(4) B40F9FFD85BE7917
{
	::System::UInt32 A8F3A505130D46C5; // 0x10

	::System::Void _ctor(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B40F9FFD85BE7917__CTOR_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B40F9FFD85BE7917_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 B55A3E9286FF814E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B40F9FFD85BE7917_B55A3E9286FF814E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + B40F9FFD85BE7917_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
