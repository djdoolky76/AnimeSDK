#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHPEPALJBOA.h"

class KOGFHPBHJLL;

#define MMOMDAECGEH_OLDCBGGGNCD_OFFSET UNITYSDK_OFFSET(0x1429B630)
#define MMOMDAECGEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1429B570)

inline static constexpr unsigned int MMOMDAECGEH_TypeDefinitionIndex = 67780;

class MMOMDAECGEH : public ::OHPEPALJBOA
{
public:
	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + MMOMDAECGEH__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void OLDCBGGGNCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOMDAECGEH_OLDCBGGGNCD_OFFSET))(this);
	}
};
