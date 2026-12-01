#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CALKFJEPFPM.h"
#include "unitysdk/GBAHPOGHAOK.h"
#include "unitysdk/System/ValueType.h"

#define FJPGMODKGGE__CTOR_OFFSET UNITYSDK_OFFSET(0x787DB0)

inline static constexpr unsigned int FJPGMODKGGE_TypeDefinitionIndex = 96491;

struct alignas(4) FJPGMODKGGE
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::GBAHPOGHAOK EHJDFKKBCEE; // 0x14
	::CALKFJEPFPM ABOLGEAAOEP; // 0x44

	::System::Void _ctor(::GBAHPOGHAOK& FAAIDLDLINP, ::CALKFJEPFPM& FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::GBAHPOGHAOK&, ::CALKFJEPFPM&))((::PBYTE)hIl2Cpp + FJPGMODKGGE__CTOR_OFFSET))(this, FAAIDLDLINP, FEFLDILBLMD);
	}
};
