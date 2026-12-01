#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJIGHHNFJCI.h"
#include "unitysdk/DKJCBEAJEII.h"

class MAHAKMDLLFN;
class MFMJJPPCBLI;

#define OFBPMKBMEAI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E833E40)
#define OFBPMKBMEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E834370)

inline static constexpr unsigned int OFBPMKBMEAI_TypeDefinitionIndex = 97948;

class OFBPMKBMEAI : public ::IJIGHHNFJCI
{
public:
	::System::Void _ctor(::DKJCBEAJEII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKJCBEAJEII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OFBPMKBMEAI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::MAHAKMDLLFN* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MAHAKMDLLFN*))((::PBYTE)hIl2Cpp + OFBPMKBMEAI_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
