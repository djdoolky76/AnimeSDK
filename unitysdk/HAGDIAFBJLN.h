#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHLCFHMBNFH.h"
#include "unitysdk/KMGLGDLJHCI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/HGHKPLEGJAM.h"

class MFMJJPPCBLI;

#define HAGDIAFBJLN_BMFAMFAFEHH_OFFSET UNITYSDK_OFFSET(0x1F26C780)
#define HAGDIAFBJLN_DPOEDDGGBPD_OFFSET UNITYSDK_OFFSET(0x1F26C900)
#define HAGDIAFBJLN_EBINCGGPIFA_OFFSET UNITYSDK_OFFSET(0x1F26C850)
#define HAGDIAFBJLN_EHKMJLNIOPF_OFFSET UNITYSDK_OFFSET(0x1F26C9C0)
#define HAGDIAFBJLN_FMIJPHCLANP_OFFSET UNITYSDK_OFFSET(0x1F26C6D0)
#define HAGDIAFBJLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F26C500)

inline static constexpr unsigned int HAGDIAFBJLN_TypeDefinitionIndex = 97278;

class HAGDIAFBJLN : public ::KMGLGDLJHCI
{
public:
	::System::Nullable_1<::HHLCFHMBNFH> FJCOJKFCJGG; // 0x80
	::System::Nullable_1<::System::Single> PCKFHGLKIHC; // 0x88

	::System::Void _ctor(::HGHKPLEGJAM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HGHKPLEGJAM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HAGDIAFBJLN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single FMIJPHCLANP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGDIAFBJLN_FMIJPHCLANP_OFFSET))(this);
	}

	::System::Single BMFAMFAFEHH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGDIAFBJLN_BMFAMFAFEHH_OFFSET))(this);
	}

	::System::Single EBINCGGPIFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGDIAFBJLN_EBINCGGPIFA_OFFSET))(this);
	}

	::HHLCFHMBNFH DPOEDDGGBPD()
	{
		return ((::HHLCFHMBNFH(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGDIAFBJLN_DPOEDDGGBPD_OFFSET))(this);
	}

	::System::Single EHKMJLNIOPF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGDIAFBJLN_EHKMJLNIOPF_OFFSET))(this);
	}
};
