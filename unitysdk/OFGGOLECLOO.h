#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define OFGGOLECLOO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1292FD00)
#define OFGGOLECLOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1292FDA0)
#define OFGGOLECLOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1292FDE0)

inline static constexpr unsigned int OFGGOLECLOO_TypeDefinitionIndex = 39173;

class OFGGOLECLOO : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGOLECLOO__CTOR_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGOLECLOO_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGGOLECLOO_PJOICDKBJKE_OFFSET))(this);
	}
};
