#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define EJOAJHCEHPD_ACHBIBAILHE_OFFSET UNITYSDK_OFFSET(0x1F43F2A0)
#define EJOAJHCEHPD_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F43F260)
#define EJOAJHCEHPD_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F43F210)
#define EJOAJHCEHPD_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F43F250)
#define EJOAJHCEHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F43FB80)

inline static constexpr unsigned int EJOAJHCEHPD_TypeDefinitionIndex = 97316;

class EJOAJHCEHPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOAJHCEHPD__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOAJHCEHPD_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOAJHCEHPD_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOAJHCEHPD_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* ACHBIBAILHE()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + EJOAJHCEHPD_ACHBIBAILHE_OFFSET))();
	}
};
