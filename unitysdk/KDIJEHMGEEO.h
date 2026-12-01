#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIDPEOMLAOB;

#define KDIJEHMGEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402CC0)

inline static constexpr unsigned int KDIJEHMGEEO_TypeDefinitionIndex = 49209;

class KDIJEHMGEEO : public ::System::Object
{
public:
	::OIDPEOMLAOB* MDGNKOIMIDJ; // 0x10

	::System::Void _ctor(::OIDPEOMLAOB* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + KDIJEHMGEEO__CTOR_OFFSET))(this, FDFGJKEHCEN);
	}
};
