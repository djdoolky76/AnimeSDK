#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGMAHFPGFFE.h"
#include "unitysdk/EGBFNDMBPPF.h"

class LGBGOJMHELF;
class MFMJJPPCBLI;

#define NBFFMCBIJPF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x200BDA30)
#define NBFFMCBIJPF__CTOR_OFFSET UNITYSDK_OFFSET(0x200BE490)

inline static constexpr unsigned int NBFFMCBIJPF_TypeDefinitionIndex = 98467;

class NBFFMCBIJPF : public ::MGMAHFPGFFE
{
public:
	::System::Void _ctor(::EGBFNDMBPPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGBFNDMBPPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NBFFMCBIJPF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::LGBGOJMHELF* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGBGOJMHELF*))((::PBYTE)hIl2Cpp + NBFFMCBIJPF_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
