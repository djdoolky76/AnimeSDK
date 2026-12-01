#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define DIGIPPMIPIK_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x19A1B7B0)
#define DIGIPPMIPIK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19A1B840)
#define DIGIPPMIPIK_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19A1B6D0)
#define DIGIPPMIPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1B7A0)

inline static constexpr unsigned int DIGIPPMIPIK_TypeDefinitionIndex = 84150;

class DIGIPPMIPIK : public ::FADAFPJNODO
{
public:
	::System::Boolean IFKLAMPDINK; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single LDIJDFNHMBO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGIPPMIPIK__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGIPPMIPIK_POLALEFBFPL_OFFSET))(this);
	}

	static ::DIGIPPMIPIK* FMPEKGHEDAM()
	{
		return ((::DIGIPPMIPIK*(*)())((::PBYTE)hIl2Cpp + DIGIPPMIPIK_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGIPPMIPIK_PKBFKEOLKMJ_OFFSET))(this);
	}
};
