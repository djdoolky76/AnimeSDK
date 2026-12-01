#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define DGMOLMHAHPP_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1ECACBE0)
#define DGMOLMHAHPP_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1ECACB90)
#define DGMOLMHAHPP_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1ECACBD0)
#define DGMOLMHAHPP_KGPOCENMHMD_OFFSET UNITYSDK_OFFSET(0x1ECACC20)
#define DGMOLMHAHPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECAD500)

inline static constexpr unsigned int DGMOLMHAHPP_TypeDefinitionIndex = 98179;

class DGMOLMHAHPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOLMHAHPP__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOLMHAHPP_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOLMHAHPP_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOLMHAHPP_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* KGPOCENMHMD()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + DGMOLMHAHPP_KGPOCENMHMD_OFFSET))();
	}
};
