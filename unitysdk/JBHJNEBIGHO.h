#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKKFNIJHAMI.h"
#include "unitysdk/BPINFNBIBCO.h"

class BLEMODFDLLI;
class MFMJJPPCBLI;

#define JBHJNEBIGHO_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F601F10)
#define JBHJNEBIGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F601F00)

inline static constexpr unsigned int JBHJNEBIGHO_TypeDefinitionIndex = 97254;

class JBHJNEBIGHO : public ::OKKFNIJHAMI
{
public:
	::System::Void _ctor(::BPINFNBIBCO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BPINFNBIBCO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBHJNEBIGHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::BLEMODFDLLI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLEMODFDLLI*))((::PBYTE)hIl2Cpp + JBHJNEBIGHO_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
