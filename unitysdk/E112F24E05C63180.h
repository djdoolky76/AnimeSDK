#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingIKType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E112F24E05C63180_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5820E0)
#define E112F24E05C63180_BAF0C6418E5D0BC2_OFFSET UNITYSDK_OFFSET(0xB5822B0)
#define E112F24E05C63180_E4EF76B00D7B60E1_OFFSET UNITYSDK_OFFSET(0xB582290)
#define E112F24E05C63180_F7089F10C788B8E9_OFFSET UNITYSDK_OFFSET(0xB5820D0)
#define E112F24E05C63180_F8F295ED30D0C1B6_OFFSET UNITYSDK_OFFSET(0xB5820C0)
#define E112F24E05C63180__CTOR_OFFSET UNITYSDK_OFFSET(0xB5822A0)

inline static constexpr unsigned int E112F24E05C63180_TypeDefinitionIndex = 8002;

struct alignas(4) E112F24E05C63180
{
	::System::UInt64 E82F4DA618DCA8E9; // 0x10
	::miHoYo::HYG::Entities::HandHoldingIKType BDBFD5C871409963; // 0x18

	::System::Void _ctor(::System::UInt64 B7D663B1EDE116AA, ::miHoYo::HYG::Entities::HandHoldingIKType BDA8472EC1333F79)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::HandHoldingIKType))((::PBYTE)hIl2Cpp + E112F24E05C63180__CTOR_OFFSET))(this, B7D663B1EDE116AA, BDA8472EC1333F79);
	}

	::System::UInt64 F8F295ED30D0C1B6()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E112F24E05C63180_F8F295ED30D0C1B6_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::HandHoldingIKType F7089F10C788B8E9()
	{
		return ((::miHoYo::HYG::Entities::HandHoldingIKType(*)(::PVOID))((::PBYTE)hIl2Cpp + E112F24E05C63180_F7089F10C788B8E9_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E112F24E05C63180_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E4EF76B00D7B60E1(::miHoYo::HYG::Entities::HandHoldingIKType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::HandHoldingIKType))((::PBYTE)hIl2Cpp + E112F24E05C63180_E4EF76B00D7B60E1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BAF0C6418E5D0BC2(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E112F24E05C63180_BAF0C6418E5D0BC2_OFFSET))(this, E195662459BB85EA);
	}
};
