#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KAAKAGAOMJA_BHMLENLFGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF0770)

inline static constexpr unsigned int KAAKAGAOMJA_BHMLENLFGFE_TypeDefinitionIndex = 42191;

class KAAKAGAOMJA_BHMLENLFGFE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_BHMLENLFGFE__CTOR_OFFSET))(this);
	}
};
