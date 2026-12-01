#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BKOBDNOGCCH__CTOR_OFFSET UNITYSDK_OFFSET(0x126AF690)

inline static constexpr unsigned int BKOBDNOGCCH_TypeDefinitionIndex = 80802;

class BKOBDNOGCCH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOBDNOGCCH__CTOR_OFFSET))(this);
	}
};
