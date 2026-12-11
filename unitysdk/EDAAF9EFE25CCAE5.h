#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class UserPropertiesHolder; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDAAF9EFE25CCAE5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC87C600)
#define EDAAF9EFE25CCAE5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC87C780)
#define EDAAF9EFE25CCAE5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC87C770)

inline static constexpr unsigned int EDAAF9EFE25CCAE5_TypeDefinitionIndex = 14617;

struct alignas(8) EDAAF9EFE25CCAE5
{
	::miHoYo::HYG::UserPropertiesHolder* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDAAF9EFE25CCAE5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::UserPropertiesHolder* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::UserPropertiesHolder*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAAF9EFE25CCAE5_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::UserPropertiesHolder* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UserPropertiesHolder*))((::PBYTE)hIl2Cpp + EDAAF9EFE25CCAE5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
