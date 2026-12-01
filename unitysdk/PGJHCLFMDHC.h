#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define PGJHCLFMDHC_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x195A04F0)
#define PGJHCLFMDHC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x195A0460)
#define PGJHCLFMDHC_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x195A0380)
#define PGJHCLFMDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x195A0450)

inline static constexpr unsigned int PGJHCLFMDHC_TypeDefinitionIndex = 52579;

class PGJHCLFMDHC : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::NNOEKNOENGH LDGDNKAJNLK; // 0x14
	::NNOEKNOENGH NKFKCJDHNPH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGJHCLFMDHC__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGJHCLFMDHC_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGJHCLFMDHC_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::PGJHCLFMDHC* FMPEKGHEDAM()
	{
		return ((::PGJHCLFMDHC*(*)())((::PBYTE)hIl2Cpp + PGJHCLFMDHC_FMPEKGHEDAM_OFFSET))();
	}
};
