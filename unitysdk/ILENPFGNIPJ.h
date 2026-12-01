#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ILENPFGNIPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19C10510)

inline static constexpr unsigned int ILENPFGNIPJ_TypeDefinitionIndex = 85124;

class ILENPFGNIPJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILENPFGNIPJ__CTOR_OFFSET))(this);
	}
};
