#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKGJNMHFCOF.h"
#include "unitysdk/ILEEADDBLHM.h"
#include "unitysdk/System/ValueType.h"

#define NBFLACKFDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x783CE0)

inline static constexpr unsigned int NBFLACKFDIP_TypeDefinitionIndex = 50890;

struct alignas(4) NBFLACKFDIP
{
	::ILEEADDBLHM OHABACMOAMP; // 0x10
	::GKGJNMHFCOF KFBNMOMDBHF; // 0x28

	::System::Void _ctor(::ILEEADDBLHM& CNCOFGFPPBL, ::GKGJNMHFCOF& EOBLNCADGDD)
	{
		return ((::System::Void(*)(::PVOID, ::ILEEADDBLHM&, ::GKGJNMHFCOF&))((::PBYTE)hIl2Cpp + NBFLACKFDIP__CTOR_OFFSET))(this, CNCOFGFPPBL, EOBLNCADGDD);
	}
};
