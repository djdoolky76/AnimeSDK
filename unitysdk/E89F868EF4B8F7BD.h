#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E89F868EF4B8F7BD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC4B2860)
#define E89F868EF4B8F7BD_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC4B29E0)
#define E89F868EF4B8F7BD_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC4B29D0)

inline static constexpr unsigned int E89F868EF4B8F7BD_TypeDefinitionIndex = 13087;

struct alignas(4) E89F868EF4B8F7BD
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E89F868EF4B8F7BD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E89F868EF4B8F7BD_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E89F868EF4B8F7BD_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
