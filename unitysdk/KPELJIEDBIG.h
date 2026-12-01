#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAIMICMGPKM.h"
#include "unitysdk/System/ValueType.h"

#define KPELJIEDBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7E2120)

inline static constexpr unsigned int KPELJIEDBIG_TypeDefinitionIndex = 41797;

struct alignas(4) KPELJIEDBIG
{
	::EAIMICMGPKM OOOEBOOBDGC; // 0x10
	::System::Boolean GJFOKDFBCHO; // 0x78

	::System::Void _ctor(::EAIMICMGPKM& BNCDDAGHDLB, ::System::Boolean BKEIBLBEAOD)
	{
		return ((::System::Void(*)(::PVOID, ::EAIMICMGPKM&, ::System::Boolean))((::PBYTE)hIl2Cpp + KPELJIEDBIG__CTOR_OFFSET))(this, BNCDDAGHDLB, BKEIBLBEAOD);
	}
};
