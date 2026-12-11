#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F950D57BD2E867F2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7EF8B0)
#define F950D57BD2E867F2_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB7EF800)

inline static constexpr unsigned int F950D57BD2E867F2_TypeDefinitionIndex = 8975;

struct alignas(8) F950D57BD2E867F2
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Single F4844B65682B98AA; // 0x18
	::System::Int32 F4B7AD4BF3D4C0D1; // 0x1C
	::System::Boolean B6ED3745C194C783; // 0x20

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F950D57BD2E867F2_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::UInt64& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::UInt64&))((::PBYTE)hIl2Cpp + F950D57BD2E867F2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
