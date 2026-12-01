#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEBJKAELLGN.h"
#include "unitysdk/PMDFPGDJAFN.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LJJDNNDBJAB_KGELBLNFOLP_OFFSET UNITYSDK_OFFSET(0x18928AE0)
#define LJJDNNDBJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x18928AD0)

inline static constexpr unsigned int LJJDNNDBJAB_TypeDefinitionIndex = 16399;

class LJJDNNDBJAB : public ::OEBJKAELLGN
{
public:
	::System::Void _ctor(::PMDFPGDJAFN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMDFPGDJAFN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJJDNNDBJAB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KGELBLNFOLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJDNNDBJAB_KGELBLNFOLP_OFFSET))(this);
	}
};
