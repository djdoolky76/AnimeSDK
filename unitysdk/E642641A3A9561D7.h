#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E642641A3A9561D7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3F8870)

inline static constexpr unsigned int E642641A3A9561D7_TypeDefinitionIndex = 12763;

struct alignas(8) E642641A3A9561D7
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* B1AAA68F9DC6C033; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E642641A3A9561D7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
