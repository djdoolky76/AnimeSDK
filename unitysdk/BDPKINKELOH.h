#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BDPKINKELOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17DCE810)

inline static constexpr unsigned int BDPKINKELOH_TypeDefinitionIndex = 80715;

class BDPKINKELOH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPKINKELOH__CTOR_OFFSET))(this);
	}
};
