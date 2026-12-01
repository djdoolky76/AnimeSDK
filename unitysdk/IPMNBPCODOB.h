#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDFMPEBPJJG.h"
#include "unitysdk/DMMFEFOOMNL.h"

class MFMJJPPCBLI;

#define IPMNBPCODOB_ABIMOGBFNNF_OFFSET UNITYSDK_OFFSET(0x1C905730)
#define IPMNBPCODOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C905710)

inline static constexpr unsigned int IPMNBPCODOB_TypeDefinitionIndex = 90300;

class IPMNBPCODOB : public ::EDFMPEBPJJG
{
public:
	::System::Int32 MOIDNKJOKGK; // 0x40

	::System::Void _ctor(::DMMFEFOOMNL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMMFEFOOMNL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPMNBPCODOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ABIMOGBFNNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMNBPCODOB_ABIMOGBFNNF_OFFSET))(this);
	}
};
