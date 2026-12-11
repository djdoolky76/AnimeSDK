#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA6F5ADB66342C35_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE3BC80)
#define FA6F5ADB66342C35_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAE3BDF0)
#define FA6F5ADB66342C35_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAE3BC70)

inline static constexpr unsigned int FA6F5ADB66342C35_TypeDefinitionIndex = 5400;

struct alignas(4) FA6F5ADB66342C35
{
	::miHoYo::HYG::Entities::NewMoveCmdType F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::NewMoveCmdType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + FA6F5ADB66342C35_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA6F5ADB66342C35_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + FA6F5ADB66342C35_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
