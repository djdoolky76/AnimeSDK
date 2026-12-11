#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/TpsMoveMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC8087CFD5CB6EE8_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0x9E3A160)
#define AC8087CFD5CB6EE8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E39FE0)
#define AC8087CFD5CB6EE8_BAA7898CC5C73A02_OFFSET UNITYSDK_OFFSET(0x9E39FD0)
#define AC8087CFD5CB6EE8_BBEE39F02C6F0C1F_OFFSET UNITYSDK_OFFSET(0x9E39FB0)
#define AC8087CFD5CB6EE8_BF3F9F7ED6AF92B4_OFFSET UNITYSDK_OFFSET(0x9E3A190)
#define AC8087CFD5CB6EE8_E0261FD326F18913_OFFSET UNITYSDK_OFFSET(0x9E39FC0)
#define AC8087CFD5CB6EE8_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0x9E3A180)
#define AC8087CFD5CB6EE8__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A170)

inline static constexpr unsigned int AC8087CFD5CB6EE8_TypeDefinitionIndex = 23142;

struct alignas(4) AC8087CFD5CB6EE8
{
	::miHoYo::HYG::Entities::TpsMoveMode B6981676DB7E6D7C; // 0x10
	::System::Boolean F2219DDAE04E4ED7; // 0x14
	::System::Boolean F09D220004247247; // 0x15

	::System::Void _ctor(::miHoYo::HYG::Entities::TpsMoveMode AD0883B4E44D676B, ::System::Boolean BD376B44B1454F54, ::System::Boolean B1B9C45F409B412D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TpsMoveMode, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8__CTOR_OFFSET))(this, AD0883B4E44D676B, BD376B44B1454F54, B1B9C45F409B412D);
	}

	::System::Void BBEE39F02C6F0C1F(::miHoYo::HYG::Entities::TpsMoveMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TpsMoveMode))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_BBEE39F02C6F0C1F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E0261FD326F18913(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_E0261FD326F18913_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAA7898CC5C73A02()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_BAA7898CC5C73A02_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_A538F623A3738E01_OFFSET))(this);
	}

	::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_FF461AC8AB54E012_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::TpsMoveMode BF3F9F7ED6AF92B4()
	{
		return ((::miHoYo::HYG::Entities::TpsMoveMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AC8087CFD5CB6EE8_BF3F9F7ED6AF92B4_OFFSET))(this);
	}
};
