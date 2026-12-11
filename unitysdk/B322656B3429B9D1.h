#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CanBePushSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B322656B3429B9D1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3482B0)
#define B322656B3429B9D1_AC63C7EDB21E8860_OFFSET UNITYSDK_OFFSET(0xD348280)
#define B322656B3429B9D1_B7F76453AC9B2A93_OFFSET UNITYSDK_OFFSET(0xD348480)
#define B322656B3429B9D1_BA596F11E3EF8905_OFFSET UNITYSDK_OFFSET(0xD3482A0)
#define B322656B3429B9D1_EF684635EA01DDE1_OFFSET UNITYSDK_OFFSET(0xD3484A0)
#define B322656B3429B9D1__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD348490)
#define B322656B3429B9D1__CTOR_OFFSET UNITYSDK_OFFSET(0xD348290)

inline static constexpr unsigned int B322656B3429B9D1_TypeDefinitionIndex = 18156;

struct alignas(4) B322656B3429B9D1
{
	::System::Boolean BDB8B5AEBE14850D; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::CanBePushSource EA2B0A4ACE11EE7C; // 0x14

	::System::Void _ctor(::System::Boolean A82413971AF6C38B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B322656B3429B9D1__CTOR_OFFSET))(this, A82413971AF6C38B);
	}

	::System::Void _ctor_1(::System::Boolean A82413971AF6C38B, ::miHoYo::HYG::Entities::CanBePushSource FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::CanBePushSource))((::PBYTE)hIl2Cpp + B322656B3429B9D1__CTOR_1_OFFSET))(this, A82413971AF6C38B, FF234AD3F764F6AB);
	}

	::System::Void AC63C7EDB21E8860(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B322656B3429B9D1_AC63C7EDB21E8860_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BA596F11E3EF8905(::miHoYo::HYG::Entities::CanBePushSource E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CanBePushSource))((::PBYTE)hIl2Cpp + B322656B3429B9D1_BA596F11E3EF8905_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B322656B3429B9D1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::CanBePushSource B7F76453AC9B2A93()
	{
		return ((::miHoYo::HYG::Entities::CanBePushSource(*)(::PVOID))((::PBYTE)hIl2Cpp + B322656B3429B9D1_B7F76453AC9B2A93_OFFSET))(this);
	}

	::System::Boolean EF684635EA01DDE1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B322656B3429B9D1_EF684635EA01DDE1_OFFSET))(this);
	}
};
