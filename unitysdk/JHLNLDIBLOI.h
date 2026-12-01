#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

class KPDPADHAJKM;
class PCEBJOKAIFI;

#define JHLNLDIBLOI_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14717EC0)
#define JHLNLDIBLOI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14717E30)
#define JHLNLDIBLOI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14717D50)
#define JHLNLDIBLOI__CTOR_OFFSET UNITYSDK_OFFSET(0x14717E20)

inline static constexpr unsigned int JHLNLDIBLOI_TypeDefinitionIndex = 75057;

class JHLNLDIBLOI : public ::FADAFPJNODO
{
public:
	::KPDPADHAJKM* BMEEEKBFNGI; // 0x10
	::PCEBJOKAIFI* FHMJBFPFFMJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLNLDIBLOI__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLNLDIBLOI_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLNLDIBLOI_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::JHLNLDIBLOI* FMPEKGHEDAM()
	{
		return ((::JHLNLDIBLOI*(*)())((::PBYTE)hIl2Cpp + JHLNLDIBLOI_FMPEKGHEDAM_OFFSET))();
	}
};
