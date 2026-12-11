#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E43744D043D4F649_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x89F5040)
#define E43744D043D4F649_BBC56D37286DBD7E_OFFSET UNITYSDK_OFFSET(0x89F51D0)
#define E43744D043D4F649_E2E343D5A1C9A79D_OFFSET UNITYSDK_OFFSET(0x89F51F0)
#define E43744D043D4F649__CTOR_OFFSET UNITYSDK_OFFSET(0x89F51E0)

inline static constexpr unsigned int E43744D043D4F649_TypeDefinitionIndex = 20152;

struct alignas(4) E43744D043D4F649
{
	::System::UInt64 B181A9580BFC56A6; // 0x10

	::System::Void _ctor(::System::UInt64 F0929BCC9B3DE909)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E43744D043D4F649__CTOR_OFFSET))(this, F0929BCC9B3DE909);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E43744D043D4F649_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 BBC56D37286DBD7E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E43744D043D4F649_BBC56D37286DBD7E_OFFSET))(this);
	}

	::System::Void E2E343D5A1C9A79D(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E43744D043D4F649_E2E343D5A1C9A79D_OFFSET))(this, E195662459BB85EA);
	}
};
