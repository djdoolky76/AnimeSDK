#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC430D7F75036107_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA134B0)
#define BC430D7F75036107_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBA134A0)
#define BC430D7F75036107_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBA13550)

inline static constexpr unsigned int BC430D7F75036107_TypeDefinitionIndex = 9649;

struct alignas(4) BC430D7F75036107
{
	::miHoYo::HYG::Entities::ButtonPressedInfo F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ButtonPressedInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + BC430D7F75036107_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC430D7F75036107_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::ButtonPressedInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ButtonPressedInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + BC430D7F75036107_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
