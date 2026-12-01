#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PMPAEIOAPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x153B8950)

inline static constexpr unsigned int PMPAEIOAPDC_TypeDefinitionIndex = 94755;

class PMPAEIOAPDC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPAEIOAPDC__CTOR_OFFSET))(this);
	}
};
