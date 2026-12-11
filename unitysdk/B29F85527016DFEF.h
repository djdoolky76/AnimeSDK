#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B29F85527016DFEF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB506430)
#define B29F85527016DFEF_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xB506350)
#define B29F85527016DFEF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB5065C0)
#define B29F85527016DFEF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB506640)
#define B29F85527016DFEF_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xB5065B0)
#define B29F85527016DFEF_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xB5065F0)
#define B29F85527016DFEF_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xB5065E0)
#define B29F85527016DFEF__CTOR_OFFSET UNITYSDK_OFFSET(0xB506660)

inline static constexpr unsigned int B29F85527016DFEF_TypeDefinitionIndex = 7727;

struct alignas(8) B29F85527016DFEF
{
	::System::String* EE3755FBD2BB0F12; // 0x10
	::miHoYo::HYG::HTransform F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B29F85527016DFEF__CTOR_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B29F85527016DFEF_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B29F85527016DFEF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B29F85527016DFEF_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + B29F85527016DFEF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B29F85527016DFEF_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}

	static ::miHoYo::HYG::HTransform E554D7A34D50AE50()
	{
		return ((::miHoYo::HYG::HTransform(*)())((::PBYTE)hIl2Cpp + B29F85527016DFEF_E554D7A34D50AE50_OFFSET))();
	}

	::miHoYo::HYG::HTransform BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + B29F85527016DFEF_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
