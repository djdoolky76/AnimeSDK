#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/FootConvertReason.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B54E4E5879A0E41B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA1675C0)
#define B54E4E5879A0E41B__CTOR_OFFSET UNITYSDK_OFFSET(0xA167760)

inline static constexpr unsigned int B54E4E5879A0E41B_TypeDefinitionIndex = 23972;

struct alignas(4) B54E4E5879A0E41B
{
	::miHoYo::HYG::Entities::FootConvertReason A425CDA8E22D8B91; // 0x10
	::System::UInt32 A70D6D7C4C8F4459; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::FootConvertReason ABF0A19B81CAB3C5, ::System::UInt32 ADC23FB4D108BF68)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FootConvertReason, ::System::UInt32))((::PBYTE)hIl2Cpp + B54E4E5879A0E41B__CTOR_OFFSET))(this, ABF0A19B81CAB3C5, ADC23FB4D108BF68);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B54E4E5879A0E41B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
