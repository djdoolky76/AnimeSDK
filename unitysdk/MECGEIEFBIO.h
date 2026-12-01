#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKGGFGPMDND.h"
#include "unitysdk/LJJLKNKMDJP.h"

class EOEJGHOLPCK;
class MFMJJPPCBLI;

#define MECGEIEFBIO_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5EA680)
#define MECGEIEFBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EA670)

inline static constexpr unsigned int MECGEIEFBIO_TypeDefinitionIndex = 97233;

class MECGEIEFBIO : public ::HKGGFGPMDND
{
public:
	::System::Void _ctor(::LJJLKNKMDJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LJJLKNKMDJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MECGEIEFBIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::EOEJGHOLPCK* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOEJGHOLPCK*))((::PBYTE)hIl2Cpp + MECGEIEFBIO_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
