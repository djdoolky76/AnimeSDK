#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICGEECOBJII.h"
#include "unitysdk/BONGIMLHJBN.h"

class CHFKHGGOPIM;
class MFMJJPPCBLI;

#define AIOIDGHHFCH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB73A00)
#define AIOIDGHHFCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB739F0)

inline static constexpr unsigned int AIOIDGHHFCH_TypeDefinitionIndex = 97312;

class AIOIDGHHFCH : public ::ICGEECOBJII
{
public:
	::System::Void _ctor(::BONGIMLHJBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BONGIMLHJBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AIOIDGHHFCH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::CHFKHGGOPIM* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CHFKHGGOPIM*))((::PBYTE)hIl2Cpp + AIOIDGHHFCH_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
