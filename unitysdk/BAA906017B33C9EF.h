#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EICStarDoor; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BAA906017B33C9EF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9CBD740)
#define BAA906017B33C9EF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9CBD730)
#define BAA906017B33C9EF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9CBD720)

inline static constexpr unsigned int BAA906017B33C9EF_TypeDefinitionIndex = 22748;

struct alignas(8) BAA906017B33C9EF
{
	::miHoYo::HYG::Entities::EICStarDoor* F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::EICStarDoor* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::EICStarDoor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA906017B33C9EF_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::EICStarDoor* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EICStarDoor*))((::PBYTE)hIl2Cpp + BAA906017B33C9EF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BAA906017B33C9EF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
