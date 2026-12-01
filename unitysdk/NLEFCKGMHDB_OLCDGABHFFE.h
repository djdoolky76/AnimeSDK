#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

#define NLEFCKGMHDB_OLCDGABHFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x137E3570)

inline static constexpr unsigned int NLEFCKGMHDB_OLCDGABHFFE_TypeDefinitionIndex = 50150;

class NLEFCKGMHDB_OLCDGABHFFE : public ::System::Object
{
public:
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_OLCDGABHFFE__CTOR_OFFSET))(this);
	}
};
