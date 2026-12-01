#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANHDDADGMFJ.h"
#include "unitysdk/GGFNPFNFDEH.h"

class CGEIBPBJCMF;
class MFMJJPPCBLI;

#define IPKHEMOAFFJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F600840)
#define IPKHEMOAFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F600830)

inline static constexpr unsigned int IPKHEMOAFFJ_TypeDefinitionIndex = 97667;

class IPKHEMOAFFJ : public ::ANHDDADGMFJ
{
public:
	::System::Void _ctor(::GGFNPFNFDEH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGFNPFNFDEH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPKHEMOAFFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::CGEIBPBJCMF* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CGEIBPBJCMF*))((::PBYTE)hIl2Cpp + IPKHEMOAFFJ_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
