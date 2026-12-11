#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7DE1D983F68C19A_A086E3B39F7CD85F_OFFSET UNITYSDK_OFFSET(0xCA17D50)
#define A7DE1D983F68C19A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA17D60)
#define A7DE1D983F68C19A_FBD5C60A1A710C5D_OFFSET UNITYSDK_OFFSET(0xCA17EF0)
#define A7DE1D983F68C19A__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17F00)

inline static constexpr unsigned int A7DE1D983F68C19A_TypeDefinitionIndex = 15251;

struct alignas(4) A7DE1D983F68C19A
{
	::System::Single ECD3801B9AD6D728; // 0x10

	::System::Void _ctor(::System::Single B84BAC796A137680)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A7DE1D983F68C19A__CTOR_OFFSET))(this, B84BAC796A137680);
	}

	::System::Void A086E3B39F7CD85F(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A7DE1D983F68C19A_A086E3B39F7CD85F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7DE1D983F68C19A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single FBD5C60A1A710C5D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A7DE1D983F68C19A_FBD5C60A1A710C5D_OFFSET))(this);
	}
};
