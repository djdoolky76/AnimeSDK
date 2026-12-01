#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OHGCFFCOGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x19576010)

inline static constexpr unsigned int OHGCFFCOGNH_TypeDefinitionIndex = 50429;

class OHGCFFCOGNH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGCFFCOGNH__CTOR_OFFSET))(this);
	}
};
