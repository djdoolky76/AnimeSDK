#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

class BBFGKMFMBMG;

#define PKDKOALMCPP_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x14A97220)
#define PKDKOALMCPP_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x14A97210)
#define PKDKOALMCPP_PBFAFEIBEBP_OFFSET UNITYSDK_OFFSET(0x14A97390)
#define PKDKOALMCPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A97370)

inline static constexpr unsigned int PKDKOALMCPP_TypeDefinitionIndex = 43529;

class PKDKOALMCPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDKOALMCPP__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDKOALMCPP_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDKOALMCPP_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Boolean PBFAFEIBEBP(::BBFGKMFMBMG* HICIJLFGCNL)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBFGKMFMBMG*))((::PBYTE)hIl2Cpp + PKDKOALMCPP_PBFAFEIBEBP_OFFSET))(this, HICIJLFGCNL);
	}
};
