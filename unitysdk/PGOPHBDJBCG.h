#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLBIHFMBBBE.h"
#include "unitysdk/System/ValueType.h"

#define PGOPHBDJBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x801600)

inline static constexpr unsigned int PGOPHBDJBCG_TypeDefinitionIndex = 59999;

struct alignas(4) PGOPHBDJBCG
{
	::DLBIHFMBBBE HNHKODFMEEG; // 0x10
	::System::Single HKKCHFHJPID; // 0x58

	::System::Void _ctor(::DLBIHFMBBBE& OFBPAKBGPOJ, ::System::Single INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::DLBIHFMBBBE&, ::System::Single))((::PBYTE)hIl2Cpp + PGOPHBDJBCG__CTOR_OFFSET))(this, OFBPAKBGPOJ, INEFLHAIBOH);
	}
};
