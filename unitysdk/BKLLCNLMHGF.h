#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BKLLCNLMHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x181A85C0)

inline static constexpr unsigned int BKLLCNLMHGF_TypeDefinitionIndex = 73876;

class BKLLCNLMHGF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLLCNLMHGF__CTOR_OFFSET))(this);
	}
};
