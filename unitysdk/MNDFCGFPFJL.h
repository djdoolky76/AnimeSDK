#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKJMPGKEM.h"
#include "unitysdk/APCLMMDLCOM.h"

class ELGJEHHODFE;
class MFMJJPPCBLI;

#define MNDFCGFPFJL_KJOCMKIICOA_OFFSET UNITYSDK_OFFSET(0x1FB8EF30)
#define MNDFCGFPFJL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7AA70)
#define MNDFCGFPFJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7AFA0)

inline static constexpr unsigned int MNDFCGFPFJL_TypeDefinitionIndex = 97882;

class MNDFCGFPFJL : public ::GCKKJMPGKEM
{
public:
	::System::Void _ctor(::APCLMMDLCOM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APCLMMDLCOM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MNDFCGFPFJL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::ELGJEHHODFE* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELGJEHHODFE*))((::PBYTE)hIl2Cpp + MNDFCGFPFJL_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}

	::System::Int32 KJOCMKIICOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDFCGFPFJL_KJOCMKIICOA_OFFSET))(this);
	}
};
