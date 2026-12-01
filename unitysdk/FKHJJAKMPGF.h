#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJCKCGKLIGI.h"
#include "unitysdk/IAJFPANMOBD.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FKHJJAKMPGF_AAJCCDJMJCE_OFFSET UNITYSDK_OFFSET(0x145BB620)
#define FKHJJAKMPGF_EIDJHHKDFJA_OFFSET UNITYSDK_OFFSET(0x145BB630)
#define FKHJJAKMPGF_JOJNDCGDDCN_OFFSET UNITYSDK_OFFSET(0x145BB640)
#define FKHJJAKMPGF__CTOR_OFFSET UNITYSDK_OFFSET(0x145BB610)

inline static constexpr unsigned int FKHJJAKMPGF_TypeDefinitionIndex = 15153;

class FKHJJAKMPGF : public ::LJCKCGKLIGI
{
public:
	::System::Void _ctor(::IAJFPANMOBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IAJFPANMOBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKHJJAKMPGF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AAJCCDJMJCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHJJAKMPGF_AAJCCDJMJCE_OFFSET))(this);
	}

	::System::String* EIDJHHKDFJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHJJAKMPGF_EIDJHHKDFJA_OFFSET))(this);
	}

	::System::String* JOJNDCGDDCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHJJAKMPGF_JOJNDCGDDCN_OFFSET))(this);
	}
};
