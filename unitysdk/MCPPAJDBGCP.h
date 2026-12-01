#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIIFBPMCJC.h"
#include "unitysdk/IOKEPABKMDO.h"

class AIDLLCIBDDD;

#define MCPPAJDBGCP_HHHOLINBIOB_OFFSET UNITYSDK_OFFSET(0x16302070)
#define MCPPAJDBGCP_OKAHEMDKDAE_OFFSET UNITYSDK_OFFSET(0x16301FF0)
#define MCPPAJDBGCP__CTOR_OFFSET UNITYSDK_OFFSET(0x16301F50)

inline static constexpr unsigned int MCPPAJDBGCP_TypeDefinitionIndex = 65972;

class MCPPAJDBGCP : public ::DLIIFBPMCJC
{
public:
	::System::Single FFPDLGNBOKM; // 0x40
	::System::Single ELMLMMJAOOL; // 0x44

	::System::Void _ctor(::IOKEPABKMDO PHHDCIKMJBO, ::AIDLLCIBDDD* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::IOKEPABKMDO, ::AIDLLCIBDDD*))((::PBYTE)hIl2Cpp + MCPPAJDBGCP__CTOR_OFFSET))(this, PHHDCIKMJBO, HFPALBLPPOO);
	}

	::System::Void OKAHEMDKDAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPAJDBGCP_OKAHEMDKDAE_OFFSET))(this);
	}

	::System::Void HHHOLINBIOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPAJDBGCP_HHHOLINBIOB_OFFSET))(this);
	}
};
