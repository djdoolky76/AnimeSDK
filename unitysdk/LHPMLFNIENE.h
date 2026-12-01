#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LHPMLFNIENE__CTOR_OFFSET UNITYSDK_OFFSET(0x180F4810)

inline static constexpr unsigned int LHPMLFNIENE_TypeDefinitionIndex = 95549;

class LHPMLFNIENE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPMLFNIENE__CTOR_OFFSET))(this);
	}
};
