#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define EAEDFFLKFJL_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x19F1A240)
#define EAEDFFLKFJL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19F1A1B0)
#define EAEDFFLKFJL_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19F1A0D0)
#define EAEDFFLKFJL__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1A1A0)

inline static constexpr unsigned int EAEDFFLKFJL_TypeDefinitionIndex = 60744;

class EAEDFFLKFJL : public ::FADAFPJNODO
{
public:
	::System::Boolean IFKLAMPDINK; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single LDIJDFNHMBO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEDFFLKFJL__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEDFFLKFJL_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEDFFLKFJL_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::EAEDFFLKFJL* FMPEKGHEDAM()
	{
		return ((::EAEDFFLKFJL*(*)())((::PBYTE)hIl2Cpp + EAEDFFLKFJL_FMPEKGHEDAM_OFFSET))();
	}
};
