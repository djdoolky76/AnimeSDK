#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PMADCBOLKPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE6410)

inline static constexpr unsigned int PMADCBOLKPK_TypeDefinitionIndex = 55217;

class PMADCBOLKPK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMADCBOLKPK__CTOR_OFFSET))(this);
	}
};
