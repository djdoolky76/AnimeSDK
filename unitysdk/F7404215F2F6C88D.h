#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BA573E777C8710CD.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7404215F2F6C88D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0C9DA0)
#define F7404215F2F6C88D_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB0C9CF0)
#define F7404215F2F6C88D__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C9F30)

inline static constexpr unsigned int F7404215F2F6C88D_TypeDefinitionIndex = 6241;

struct alignas(4) F7404215F2F6C88D
{
	::System::Boolean F80FFA0AD6B2A85B; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single BDCDB88773321A98; // 0x14
	::System::Boolean B52820C17EA85550; // 0x18

	::System::Void _ctor(::System::Boolean B3075B9654F11AFC, ::System::Single FBE94CCABE692EED, ::System::Boolean BD89DF7585C4291A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + F7404215F2F6C88D__CTOR_OFFSET))(this, B3075B9654F11AFC, FBE94CCABE692EED, BD89DF7585C4291A);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7404215F2F6C88D_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::BA573E777C8710CD& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::BA573E777C8710CD&))((::PBYTE)hIl2Cpp + F7404215F2F6C88D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
