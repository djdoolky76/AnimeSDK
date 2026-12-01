#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPPFOEAAEOF.h"
#include "unitysdk/KNJCHJOJDLG.h"

class GHAAFHCKONB;
class MFMJJPPCBLI;

#define MBHPDALJNML_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F452250)
#define MBHPDALJNML__CTOR_OFFSET UNITYSDK_OFFSET(0x1F452240)

inline static constexpr unsigned int MBHPDALJNML_TypeDefinitionIndex = 97668;

class MBHPDALJNML : public ::NPPFOEAAEOF
{
public:
	::System::Void _ctor(::KNJCHJOJDLG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNJCHJOJDLG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MBHPDALJNML__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::GHAAFHCKONB* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::GHAAFHCKONB*))((::PBYTE)hIl2Cpp + MBHPDALJNML_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
