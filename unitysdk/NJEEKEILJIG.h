#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBFLMIFDELC.h"
#include "unitysdk/FFJIMHBKJLM.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NJEEKEILJIG_ANDHFOOAMAN_OFFSET UNITYSDK_OFFSET(0x1AB7C200)
#define NJEEKEILJIG_CHLFPGBKNLF_OFFSET UNITYSDK_OFFSET(0x1AB7C270)
#define NJEEKEILJIG_HCNALKCEEEC_OFFSET UNITYSDK_OFFSET(0x1AB7C160)
#define NJEEKEILJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5DCA0)

inline static constexpr unsigned int NJEEKEILJIG_TypeDefinitionIndex = 17610;

class NJEEKEILJIG : public ::IBFLMIFDELC
{
public:
	::System::Void _ctor(::FFJIMHBKJLM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FFJIMHBKJLM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJEEKEILJIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HCNALKCEEEC(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJEEKEILJIG_HCNALKCEEEC_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Int32 ANDHFOOAMAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEEKEILJIG_ANDHFOOAMAN_OFFSET))(this);
	}

	::System::String* CHLFPGBKNLF(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJEEKEILJIG_CHLFPGBKNLF_OFFSET))(this, IGDADEKCFMG);
	}
};
