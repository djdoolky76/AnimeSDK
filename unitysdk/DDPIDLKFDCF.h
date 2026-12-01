#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJPFLIKIHKI.h"
#include "unitysdk/AFIOIKEOGLB.h"

class MBDGEMNAFHI;
class MFMJJPPCBLI;

#define DDPIDLKFDCF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECACAA0)
#define DDPIDLKFDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECACA90)

inline static constexpr unsigned int DDPIDLKFDCF_TypeDefinitionIndex = 98243;

class DDPIDLKFDCF : public ::AJPFLIKIHKI
{
public:
	::System::Void _ctor(::AFIOIKEOGLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFIOIKEOGLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDPIDLKFDCF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::MBDGEMNAFHI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MBDGEMNAFHI*))((::PBYTE)hIl2Cpp + DDPIDLKFDCF_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
