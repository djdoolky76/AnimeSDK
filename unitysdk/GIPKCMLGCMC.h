#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GIPKCMLGCMC__CTOR_OFFSET UNITYSDK_OFFSET(0x16843D20)

inline static constexpr unsigned int GIPKCMLGCMC_TypeDefinitionIndex = 81482;

class GIPKCMLGCMC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKCMLGCMC__CTOR_OFFSET))(this);
	}
};
