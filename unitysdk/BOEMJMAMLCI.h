#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGNGMMCHBAP.h"
#include "unitysdk/JEMMHEDDLPJ.h"

class MFMJJPPCBLI;

#define BOEMJMAMLCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF82D20)

inline static constexpr unsigned int BOEMJMAMLCI_TypeDefinitionIndex = 16473;

class BOEMJMAMLCI : public ::PGNGMMCHBAP
{
public:
	::System::Void _ctor(::JEMMHEDDLPJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEMMHEDDLPJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BOEMJMAMLCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
