#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define ECPAJAIJDNO_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x15BE3460)
#define ECPAJAIJDNO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15BE33D0)
#define ECPAJAIJDNO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x15BE32F0)
#define ECPAJAIJDNO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE33C0)

inline static constexpr unsigned int ECPAJAIJDNO_TypeDefinitionIndex = 43267;

class ECPAJAIJDNO : public ::FADAFPJNODO
{
public:
	::System::UInt32 GDNLNMHIPEA; // 0x10
	::System::UInt32 MAIHFMOONFM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPAJAIJDNO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPAJAIJDNO_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPAJAIJDNO_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::ECPAJAIJDNO* FMPEKGHEDAM()
	{
		return ((::ECPAJAIJDNO*(*)())((::PBYTE)hIl2Cpp + ECPAJAIJDNO_FMPEKGHEDAM_OFFSET))();
	}
};
