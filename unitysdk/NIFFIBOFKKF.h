#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NIFFIBOFKKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13588450)

inline static constexpr unsigned int NIFFIBOFKKF_TypeDefinitionIndex = 88221;

class NIFFIBOFKKF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFFIBOFKKF__CTOR_OFFSET))(this);
	}
};
