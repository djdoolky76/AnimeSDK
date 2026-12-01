#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FFCFKMFCFDF__CTOR_OFFSET UNITYSDK_OFFSET(0x15725860)

inline static constexpr unsigned int FFCFKMFCFDF_TypeDefinitionIndex = 95623;

class FFCFKMFCFDF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCFKMFCFDF__CTOR_OFFSET))(this);
	}
};
