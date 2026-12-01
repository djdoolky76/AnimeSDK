#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAHEBDBLKKB.h"
#include "unitysdk/LOOECPFNNGF.h"

class IPJAFGFOFID;
class MFMJJPPCBLI;

#define BGEAPIJENON_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F498F80)
#define BGEAPIJENON__CTOR_OFFSET UNITYSDK_OFFSET(0x1F498F70)

inline static constexpr unsigned int BGEAPIJENON_TypeDefinitionIndex = 98205;

class BGEAPIJENON : public ::GAHEBDBLKKB
{
public:
	::System::Void _ctor(::LOOECPFNNGF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LOOECPFNNGF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BGEAPIJENON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::IPJAFGFOFID* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IPJAFGFOFID*))((::PBYTE)hIl2Cpp + BGEAPIJENON_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
