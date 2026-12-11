#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF7531E5DABB259D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4D4E80)
#define AF7531E5DABB259D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4D4F30)
#define AF7531E5DABB259D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4D4F20)

inline static constexpr unsigned int AF7531E5DABB259D_TypeDefinitionIndex = 18792;

struct alignas(4) AF7531E5DABB259D
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF7531E5DABB259D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AF7531E5DABB259D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AF7531E5DABB259D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
