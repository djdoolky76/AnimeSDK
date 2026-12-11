#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FD948EBE5C98B4A2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC96C630)
#define FD948EBE5C98B4A2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC96C7A0)
#define FD948EBE5C98B4A2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC96C620)

inline static constexpr unsigned int FD948EBE5C98B4A2_TypeDefinitionIndex = 15018;

struct alignas(4) FD948EBE5C98B4A2
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD948EBE5C98B4A2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FD948EBE5C98B4A2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FD948EBE5C98B4A2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
