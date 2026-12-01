#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFPCDBBLBBH.h"
#include "unitysdk/KBOGDLFKPOI.h"

class HMPGBGELEOJ;
class MFMJJPPCBLI;

#define MIJKPFPDACL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F278360)
#define MIJKPFPDACL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F278350)

inline static constexpr unsigned int MIJKPFPDACL_TypeDefinitionIndex = 97263;

class MIJKPFPDACL : public ::NFPCDBBLBBH
{
public:
	::System::Void _ctor(::KBOGDLFKPOI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBOGDLFKPOI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MIJKPFPDACL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::HMPGBGELEOJ* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HMPGBGELEOJ*))((::PBYTE)hIl2Cpp + MIJKPFPDACL_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
