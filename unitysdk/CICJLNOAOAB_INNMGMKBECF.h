#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CICJLNOAOAB;
class CICJLNOAOAB_IGMEEIBKKAB;

#define CICJLNOAOAB_INNMGMKBECF_JOACLFLKDAA_OFFSET UNITYSDK_OFFSET(0x17624FC0)
#define CICJLNOAOAB_INNMGMKBECF__CTOR_OFFSET UNITYSDK_OFFSET(0x17624FB0)

inline static constexpr unsigned int CICJLNOAOAB_INNMGMKBECF_TypeDefinitionIndex = 39481;

class CICJLNOAOAB_INNMGMKBECF : public ::System::Object
{
public:
	::CICJLNOAOAB* IOOEICJIACM; // 0x10
	::CICJLNOAOAB_IGMEEIBKKAB* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_INNMGMKBECF__CTOR_OFFSET))(this);
	}

	::System::Void JOACLFLKDAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_INNMGMKBECF_JOACLFLKDAA_OFFSET))(this);
	}
};
