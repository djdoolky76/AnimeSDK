#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define B6D738CE838103A7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB020280)
#define B6D738CE838103A7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB020430)
#define B6D738CE838103A7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB020420)

inline static constexpr unsigned int B6D738CE838103A7_TypeDefinitionIndex = 5937;

struct alignas(8) B6D738CE838103A7
{
	::miHoYo::HYG::Localization::TextMapContent* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6D738CE838103A7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Localization::TextMapContent* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6D738CE838103A7_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Localization::TextMapContent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::TextMapContent*))((::PBYTE)hIl2Cpp + B6D738CE838103A7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
