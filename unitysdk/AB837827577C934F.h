#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB837827577C934F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8AAF610)

inline static constexpr unsigned int AB837827577C934F_TypeDefinitionIndex = 20388;

struct alignas(8) AB837827577C934F
{
	::System::Single BDCDB88773321A98; // 0x10
	::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB; // 0x14
	::System::Boolean A95C2017490A7FEF; // 0x18
	::System::Boolean B3903436D95511ED; // 0x19
	::System::Boolean B32DF69F373293DF; // 0x1A
	::System::Byte _padding0[0x1];
	::System::Single ABA6BEE09E2E935B; // 0x1C
	::System::Boolean F15EB1B52A2E5424; // 0x20
	::System::Byte _padding1[0x7];
	::System::String* B3FA9F39807E665E; // 0x28

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB837827577C934F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
