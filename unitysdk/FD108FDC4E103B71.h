#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FD108FDC4E103B71_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC288EF0)
#define FD108FDC4E103B71_AD4D1C4FC6959F1E_OFFSET UNITYSDK_OFFSET(0xC289080)
#define FD108FDC4E103B71_BC6200357D723360_OFFSET UNITYSDK_OFFSET(0xC288EE0)
#define FD108FDC4E103B71__CTOR_OFFSET UNITYSDK_OFFSET(0xC289090)

inline static constexpr unsigned int FD108FDC4E103B71_TypeDefinitionIndex = 12128;

struct alignas(4) FD108FDC4E103B71
{
	::System::UInt32 EE78210D4F175385; // 0x10

	::System::Void _ctor(::System::UInt32 B735DB4F607D987E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FD108FDC4E103B71__CTOR_OFFSET))(this, B735DB4F607D987E);
	}

	::System::UInt32 BC6200357D723360()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FD108FDC4E103B71_BC6200357D723360_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FD108FDC4E103B71_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void AD4D1C4FC6959F1E(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FD108FDC4E103B71_AD4D1C4FC6959F1E_OFFSET))(this, E195662459BB85EA);
	}
};
