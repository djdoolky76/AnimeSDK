#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKHDODOGMFD.h"
#include "unitysdk/GBLKMBLBAME.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CDJLKPFCFJP_MFIIAILGEEP_OFFSET UNITYSDK_OFFSET(0x186016E0)
#define CDJLKPFCFJP__CTOR_OFFSET UNITYSDK_OFFSET(0x186016C0)

inline static constexpr unsigned int CDJLKPFCFJP_TypeDefinitionIndex = 14779;

class CDJLKPFCFJP : public ::GKHDODOGMFD
{
public:
	::System::Void _ctor(::GBLKMBLBAME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GBLKMBLBAME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CDJLKPFCFJP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MFIIAILGEEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLKPFCFJP_MFIIAILGEEP_OFFSET))(this);
	}
};
