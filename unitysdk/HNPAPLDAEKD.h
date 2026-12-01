#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define HNPAPLDAEKD_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F8CD050)
#define HNPAPLDAEKD_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F8CD000)
#define HNPAPLDAEKD_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F8CD040)
#define HNPAPLDAEKD_KHLCMNFBPDA_OFFSET UNITYSDK_OFFSET(0x1F8CD090)
#define HNPAPLDAEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CD9F0)

inline static constexpr unsigned int HNPAPLDAEKD_TypeDefinitionIndex = 98117;

class HNPAPLDAEKD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAPLDAEKD__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAPLDAEKD_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAPLDAEKD_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAPLDAEKD_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* KHLCMNFBPDA()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + HNPAPLDAEKD_KHLCMNFBPDA_OFFSET))();
	}
};
