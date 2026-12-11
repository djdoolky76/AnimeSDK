#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

class E07F68E83498D447;

#define E07F68E83498D447_FD175D8F2B10F75E_A8FCF6A1FABCE69B_OFFSET UNITYSDK_OFFSET(0xA3ECD70)
#define E07F68E83498D447_FD175D8F2B10F75E__CTOR_OFFSET UNITYSDK_OFFSET(0xA3EC2E0)

inline static constexpr unsigned int E07F68E83498D447_FD175D8F2B10F75E_TypeDefinitionIndex = 24805;

class E07F68E83498D447_FD175D8F2B10F75E : public ::System::Object
{
public:
	::E07F68E83498D447* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07F68E83498D447_FD175D8F2B10F75E__CTOR_OFFSET))(this);
	}

	::System::Void A8FCF6A1FABCE69B(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E07F68E83498D447_FD175D8F2B10F75E_A8FCF6A1FABCE69B_OFFSET))(this, B43ACA30C7AD4716);
	}
};
