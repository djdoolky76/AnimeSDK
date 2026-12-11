#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F170E8C43CFA2DB2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB70270)
#define F170E8C43CFA2DB2__CTOR_OFFSET UNITYSDK_OFFSET(0xBB703E0)

inline static constexpr unsigned int F170E8C43CFA2DB2_TypeDefinitionIndex = 10072;

struct alignas(8) F170E8C43CFA2DB2
{
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* F1157D99D6AB4BDA; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* F1157D99D6AB4BDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*))((::PBYTE)hIl2Cpp + F170E8C43CFA2DB2__CTOR_OFFSET))(this, F1157D99D6AB4BDA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F170E8C43CFA2DB2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
