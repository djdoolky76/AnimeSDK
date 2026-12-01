#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHILIFDHCCE;
class LFOHNMMDKBK;

#define LFOHNMMDKBK_BDGGDLCNFEC_DNBDIAGOJCK_OFFSET UNITYSDK_OFFSET(0x1AFC0510)
#define LFOHNMMDKBK_BDGGDLCNFEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC0500)

inline static constexpr unsigned int LFOHNMMDKBK_BDGGDLCNFEC_TypeDefinitionIndex = 91498;

class LFOHNMMDKBK_BDGGDLCNFEC : public ::System::Object
{
public:
	::LFOHNMMDKBK* FNBOEMNMCMG; // 0x10
	::CHILIFDHCCE* FABMLBCAFLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK_BDGGDLCNFEC__CTOR_OFFSET))(this);
	}

	::System::Void DNBDIAGOJCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK_BDGGDLCNFEC_DNBDIAGOJCK_OFFSET))(this);
	}
};
