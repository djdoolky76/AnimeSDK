#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E3062FB6813554E4_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC72BE70)
#define E3062FB6813554E4_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC72BF20)
#define E3062FB6813554E4__CTOR_OFFSET UNITYSDK_OFFSET(0xC72BE60)

inline static constexpr unsigned int E3062FB6813554E4_TypeDefinitionIndex = 13985;

class E3062FB6813554E4 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3062FB6813554E4__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3062FB6813554E4_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3062FB6813554E4_FA5239CF636D2EA7_OFFSET))(this);
	}
};
