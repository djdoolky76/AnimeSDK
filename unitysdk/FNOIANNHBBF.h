#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

class EEDKBBELBEL;

#define FNOIANNHBBF_KBCDINPANBM_OFFSET UNITYSDK_OFFSET(0x7EC7E0)
#define FNOIANNHBBF__CTOR_OFFSET UNITYSDK_OFFSET(0x7EC7D0)

inline static constexpr unsigned int FNOIANNHBBF_TypeDefinitionIndex = 67790;

struct alignas(4) FNOIANNHBBF
{
	::MoleMole::EntityHandle BLCJIDCNOJE; // 0x10
	::System::Int32 FFPKLJPLONF; // 0x20

	::System::Void _ctor(::EEDKBBELBEL* EEIDDDDBLHM)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + FNOIANNHBBF__CTOR_OFFSET))(this, EEIDDDDBLHM);
	}

	::EEDKBBELBEL* KBCDINPANBM()
	{
		return ((::EEDKBBELBEL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOIANNHBBF_KBCDINPANBM_OFFSET))(this);
	}
};
