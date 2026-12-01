#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKHKIAPHJML.h"
#include "unitysdk/KKAEBPFHMPD.h"

class MFMJJPPCBLI;

#define OCNOABBKFHN_KLAJKMINACP_OFFSET UNITYSDK_OFFSET(0x18C5A150)
#define OCNOABBKFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C5A140)

inline static constexpr unsigned int OCNOABBKFHN_TypeDefinitionIndex = 10022;

class OCNOABBKFHN : public ::KKHKIAPHJML
{
public:
	::System::Void _ctor(::KKAEBPFHMPD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKAEBPFHMPD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCNOABBKFHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean KLAJKMINACP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNOABBKFHN_KLAJKMINACP_OFFSET))(this);
	}
};
