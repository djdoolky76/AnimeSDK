#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGALEEBEP.h"

class GDFFAHJOKHP;

#define BNCCODBDJED_CLPPNGEFEJM_OFFSET UNITYSDK_OFFSET(0x15A9B7D0)
#define BNCCODBDJED_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x15A9B5B0)
#define BNCCODBDJED__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9B5A0)

inline static constexpr unsigned int BNCCODBDJED_TypeDefinitionIndex = 40332;

class BNCCODBDJED : public ::PNGGALEEBEP
{
public:
	::System::Void _ctor(::GDFFAHJOKHP* EGAHKMECKAC)
	{
		return ((::System::Void(*)(::PVOID, ::GDFFAHJOKHP*))((::PBYTE)hIl2Cpp + BNCCODBDJED__CTOR_OFFSET))(this, EGAHKMECKAC);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCODBDJED_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void CLPPNGEFEJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCODBDJED_CLPPNGEFEJM_OFFSET))(this);
	}
};
