#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MDBClothType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3B583CA87726E54_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD487B30)

inline static constexpr unsigned int B3B583CA87726E54_TypeDefinitionIndex = 18617;

struct alignas(8) B3B583CA87726E54
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10
	::System::Boolean BCC48C993805D8D8; // 0x18
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::MDBClothType>* EDFAC0C051F1EA74; // 0x20
	::System::Single BDCDB88773321A98; // 0x28

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3B583CA87726E54_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
