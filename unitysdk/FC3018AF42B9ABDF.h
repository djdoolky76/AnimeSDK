#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC3018AF42B9ABDF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE6FD00)
#define FC3018AF42B9ABDF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE6FE80)
#define FC3018AF42B9ABDF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE6FE70)

inline static constexpr unsigned int FC3018AF42B9ABDF_TypeDefinitionIndex = 10946;

struct alignas(4) FC3018AF42B9ABDF
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC3018AF42B9ABDF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3018AF42B9ABDF_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC3018AF42B9ABDF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
