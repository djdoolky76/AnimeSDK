#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LLKKGHJFAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F59020)

inline static constexpr unsigned int LLKKGHJFAFE_TypeDefinitionIndex = 91898;

class LLKKGHJFAFE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKKGHJFAFE__CTOR_OFFSET))(this);
	}
};
