#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define E517A6A844F03321_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA08BE20)
#define E517A6A844F03321_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA08BFC0)
#define E517A6A844F03321_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA08BFD0)

inline static constexpr unsigned int E517A6A844F03321_TypeDefinitionIndex = 2552;

struct alignas(8) E517A6A844F03321
{
	::miHoYo::HYG::Localization::TextMapContent* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E517A6A844F03321_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Localization::TextMapContent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::TextMapContent*))((::PBYTE)hIl2Cpp + E517A6A844F03321_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Localization::TextMapContent* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + E517A6A844F03321_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
