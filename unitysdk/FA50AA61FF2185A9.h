#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA50AA61FF2185A9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C2F130)
#define FA50AA61FF2185A9_E9ADDFB9A7FF7758_OFFSET UNITYSDK_OFFSET(0x8C2F2E0)
#define FA50AA61FF2185A9_F8E5BE458252385B_OFFSET UNITYSDK_OFFSET(0x8C2F2F0)
#define FA50AA61FF2185A9_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8C2F080)
#define FA50AA61FF2185A9__CTOR_OFFSET UNITYSDK_OFFSET(0x8C2F2D0)

inline static constexpr unsigned int FA50AA61FF2185A9_TypeDefinitionIndex = 2079;

struct alignas(4) FA50AA61FF2185A9
{
	::System::UInt64 E647552418BE28BF; // 0x10

	::System::Void _ctor(::System::UInt64 A0A0237E5C257FCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FA50AA61FF2185A9__CTOR_OFFSET))(this, A0A0237E5C257FCA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA50AA61FF2185A9_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E9ADDFB9A7FF7758(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FA50AA61FF2185A9_E9ADDFB9A7FF7758_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 F8E5BE458252385B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FA50AA61FF2185A9_F8E5BE458252385B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + FA50AA61FF2185A9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
