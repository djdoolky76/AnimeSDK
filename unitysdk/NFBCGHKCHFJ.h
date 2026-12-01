#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHKNJFJPJDL.h"
#include "unitysdk/BDHHMHKNMEN.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NFBCGHKCHFJ_AAJCCDJMJCE_OFFSET UNITYSDK_OFFSET(0x14988780)
#define NFBCGHKCHFJ_EIDJHHKDFJA_OFFSET UNITYSDK_OFFSET(0x14988790)
#define NFBCGHKCHFJ_JOJNDCGDDCN_OFFSET UNITYSDK_OFFSET(0x149887A0)
#define NFBCGHKCHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14988770)

inline static constexpr unsigned int NFBCGHKCHFJ_TypeDefinitionIndex = 16838;

class NFBCGHKCHFJ : public ::OHKNJFJPJDL
{
public:
	::System::Void _ctor(::BDHHMHKNMEN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDHHMHKNMEN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFBCGHKCHFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AAJCCDJMJCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBCGHKCHFJ_AAJCCDJMJCE_OFFSET))(this);
	}

	::System::String* EIDJHHKDFJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBCGHKCHFJ_EIDJHHKDFJA_OFFSET))(this);
	}

	::System::String* JOJNDCGDDCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBCGHKCHFJ_JOJNDCGDDCN_OFFSET))(this);
	}
};
