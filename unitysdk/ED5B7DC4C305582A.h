#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED5B7DC4C305582A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC57AEC0)
#define ED5B7DC4C305582A__CTOR_OFFSET UNITYSDK_OFFSET(0xC57B0F0)

inline static constexpr unsigned int ED5B7DC4C305582A_TypeDefinitionIndex = 13237;

struct alignas(8) ED5B7DC4C305582A
{
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A448D3FEF8141A93; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B104A361DA254E42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + ED5B7DC4C305582A__CTOR_OFFSET))(this, B104A361DA254E42);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED5B7DC4C305582A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
