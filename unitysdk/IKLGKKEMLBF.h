#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

#define IKLGKKEMLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3F8D0)

inline static constexpr unsigned int IKLGKKEMLBF_TypeDefinitionIndex = 75625;

class IKLGKKEMLBF : public ::MIIGDMOJDLB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLGKKEMLBF__CTOR_OFFSET))(this);
	}
};
