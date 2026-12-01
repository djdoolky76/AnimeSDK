#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHDCBABHBKC.h"
#include "unitysdk/PLLGLEPHJGE.h"

class BEIDDAFAONO;
class MFMJJPPCBLI;

#define HDEJBLBBMCA_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F8CCF10)
#define HDEJBLBBMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CCF00)

inline static constexpr unsigned int HDEJBLBBMCA_TypeDefinitionIndex = 98153;

class HDEJBLBBMCA : public ::NHDCBABHBKC
{
public:
	::System::Void _ctor(::PLLGLEPHJGE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLLGLEPHJGE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HDEJBLBBMCA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::BEIDDAFAONO* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BEIDDAFAONO*))((::PBYTE)hIl2Cpp + HDEJBLBBMCA_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
