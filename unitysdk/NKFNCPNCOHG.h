#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define NKFNCPNCOHG_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14EBFB60)
#define NKFNCPNCOHG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14EBFAD0)
#define NKFNCPNCOHG_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14EBF9F0)
#define NKFNCPNCOHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBFAC0)

inline static constexpr unsigned int NKFNCPNCOHG_TypeDefinitionIndex = 89557;

class NKFNCPNCOHG : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Int32 JFOFEOLNAKM; // 0x14
	::System::Int32 OHJLAAGEMJN; // 0x18
	::System::UInt32 GDNLNMHIPEA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFNCPNCOHG__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFNCPNCOHG_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFNCPNCOHG_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::NKFNCPNCOHG* FMPEKGHEDAM()
	{
		return ((::NKFNCPNCOHG*(*)())((::PBYTE)hIl2Cpp + NKFNCPNCOHG_FMPEKGHEDAM_OFFSET))();
	}
};
