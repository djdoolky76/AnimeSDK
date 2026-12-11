#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0735BF82F48BA71_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB41B10)
#define F0735BF82F48BA71__CTOR_OFFSET UNITYSDK_OFFSET(0xCB41CB0)

inline static constexpr unsigned int F0735BF82F48BA71_TypeDefinitionIndex = 15426;

struct alignas(4) F0735BF82F48BA71
{
	::System::UInt32 F1F319980FADE31B; // 0x10
	::System::UInt32 AE4FB0FC3778981E; // 0x14
	::System::UInt32 B085E4DED88BEAD1; // 0x18
	::System::Boolean AA312D102E69B8E6; // 0x1C

	::System::Void _ctor(::System::UInt32 B82264321A18903C, ::System::UInt32 FC9234EB9DAD7D8A, ::System::UInt32 F378FDE027AA08C5, ::System::Boolean FB9D0C0E7AAF1C9F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F0735BF82F48BA71__CTOR_OFFSET))(this, B82264321A18903C, FC9234EB9DAD7D8A, F378FDE027AA08C5, FB9D0C0E7AAF1C9F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0735BF82F48BA71_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
