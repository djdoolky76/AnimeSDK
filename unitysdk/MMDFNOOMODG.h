#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMDFNOOMODG_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14F7E3B0)
#define MMDFNOOMODG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14F7E320)
#define MMDFNOOMODG_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14F7E1C0)
#define MMDFNOOMODG__CTOR_OFFSET UNITYSDK_OFFSET(0x14F7E2C0)

inline static constexpr unsigned int MMDFNOOMODG_TypeDefinitionIndex = 72376;

class MMDFNOOMODG : public ::FADAFPJNODO
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* EOGHHKKPFJH; // 0x10
	::System::UInt32 GDNLNMHIPEA; // 0x18
	::System::UInt32 MAIHFMOONFM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDFNOOMODG__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDFNOOMODG_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDFNOOMODG_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::MMDFNOOMODG* FMPEKGHEDAM()
	{
		return ((::MMDFNOOMODG*(*)())((::PBYTE)hIl2Cpp + MMDFNOOMODG_FMPEKGHEDAM_OFFSET))();
	}
};
