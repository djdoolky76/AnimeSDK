#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABE1546211D9DC50_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD249820)
#define ABE1546211D9DC50_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD249810)
#define ABE1546211D9DC50_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD2499B0)

inline static constexpr unsigned int ABE1546211D9DC50_TypeDefinitionIndex = 17737;

struct alignas(4) ABE1546211D9DC50
{
	::System::UInt32 B6EBF9D31E5958E5; // 0x10
	::System::UInt32 F3CF55BEF90CFF0E; // 0x14

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ABE1546211D9DC50_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABE1546211D9DC50_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABE1546211D9DC50_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
