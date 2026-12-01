#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define KMDDIHNPMJO_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F7D8260)
#define KMDDIHNPMJO_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F7D8210)
#define KMDDIHNPMJO_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F7D8250)
#define KMDDIHNPMJO_KMELHIGFJJA_OFFSET UNITYSDK_OFFSET(0x1F7D82A0)
#define KMDDIHNPMJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D8B80)

inline static constexpr unsigned int KMDDIHNPMJO_TypeDefinitionIndex = 97962;

class KMDDIHNPMJO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDDIHNPMJO__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDDIHNPMJO_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDDIHNPMJO_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDDIHNPMJO_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* KMELHIGFJJA()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + KMDDIHNPMJO_KMELHIGFJJA_OFFSET))();
	}
};
