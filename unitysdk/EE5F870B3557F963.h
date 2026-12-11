#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EE5F870B3557F963_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA6E2930)
#define EE5F870B3557F963_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA6E2AE0)
#define EE5F870B3557F963_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA6E2920)

inline static constexpr unsigned int EE5F870B3557F963_TypeDefinitionIndex = 25739;

struct alignas(4) EE5F870B3557F963
{
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5F870B3557F963_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EE5F870B3557F963_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE5F870B3557F963_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
