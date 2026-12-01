#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DLKDDPNIAMI__CTOR_OFFSET UNITYSDK_OFFSET(0x14631EC0)

inline static constexpr unsigned int DLKDDPNIAMI_TypeDefinitionIndex = 52014;

class DLKDDPNIAMI : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKDDPNIAMI__CTOR_OFFSET))(this);
	}
};
