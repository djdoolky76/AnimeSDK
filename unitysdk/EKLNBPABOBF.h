#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define EKLNBPABOBF_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FB20740)
#define EKLNBPABOBF_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1FB206F0)
#define EKLNBPABOBF_FGBDIIPKFOI_OFFSET UNITYSDK_OFFSET(0x1FB20780)
#define EKLNBPABOBF_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1FB20730)
#define EKLNBPABOBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB211B0)

inline static constexpr unsigned int EKLNBPABOBF_TypeDefinitionIndex = 97421;

class EKLNBPABOBF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLNBPABOBF__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLNBPABOBF_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLNBPABOBF_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLNBPABOBF_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* FGBDIIPKFOI()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + EKLNBPABOBF_FGBDIIPKFOI_OFFSET))();
	}
};
