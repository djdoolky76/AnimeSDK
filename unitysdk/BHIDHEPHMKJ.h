#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define BHIDHEPHMKJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x16A77030)
#define BHIDHEPHMKJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x16A76FA0)
#define BHIDHEPHMKJ_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x16A76EC0)
#define BHIDHEPHMKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16A76F90)

inline static constexpr unsigned int BHIDHEPHMKJ_TypeDefinitionIndex = 60882;

class BHIDHEPHMKJ : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::NNOEKNOENGH NKFKCJDHNPH; // 0x14
	::NNOEKNOENGH LDGDNKAJNLK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIDHEPHMKJ__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIDHEPHMKJ_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIDHEPHMKJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BHIDHEPHMKJ* FMPEKGHEDAM()
	{
		return ((::BHIDHEPHMKJ*(*)())((::PBYTE)hIl2Cpp + BHIDHEPHMKJ_FMPEKGHEDAM_OFFSET))();
	}
};
