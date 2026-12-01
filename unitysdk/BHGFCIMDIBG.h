#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIBEDKMFJO.h"

class CBFMMOLAPDJ;

#define BHGFCIMDIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1833E1B0)

inline static constexpr unsigned int BHGFCIMDIBG_TypeDefinitionIndex = 61206;

class BHGFCIMDIBG : public ::FLIBEDKMFJO
{
public:
	::CBFMMOLAPDJ* NAOIAMGBOCM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGFCIMDIBG__CTOR_OFFSET))(this);
	}
};
