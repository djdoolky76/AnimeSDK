#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define AGIOEBFPIDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146A5E10)

inline static constexpr unsigned int AGIOEBFPIDJ_TypeDefinitionIndex = 89297;

class AGIOEBFPIDJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIOEBFPIDJ__CTOR_OFFSET))(this);
	}
};
