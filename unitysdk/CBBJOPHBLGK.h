#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CBBJOPHBLGK__CTOR_OFFSET UNITYSDK_OFFSET(0x126D2BE0)

inline static constexpr unsigned int CBBJOPHBLGK_TypeDefinitionIndex = 50422;

class CBBJOPHBLGK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBJOPHBLGK__CTOR_OFFSET))(this);
	}
};
