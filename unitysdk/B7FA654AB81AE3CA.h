#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7FA654AB81AE3CA_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xC2CD560)
#define B7FA654AB81AE3CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2CD4B0)
#define B7FA654AB81AE3CA_B55A3E9286FF814E_OFFSET UNITYSDK_OFFSET(0xC2CD4A0)
#define B7FA654AB81AE3CA__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CD700)

inline static constexpr unsigned int B7FA654AB81AE3CA_TypeDefinitionIndex = 12213;

struct alignas(4) B7FA654AB81AE3CA
{
	::System::UInt32 A8F3A505130D46C5; // 0x10

	::System::Void _ctor(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B7FA654AB81AE3CA__CTOR_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::UInt32 B55A3E9286FF814E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B7FA654AB81AE3CA_B55A3E9286FF814E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7FA654AB81AE3CA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + B7FA654AB81AE3CA_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
