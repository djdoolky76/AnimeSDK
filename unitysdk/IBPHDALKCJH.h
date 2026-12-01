#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IBPHDALKCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1166DB30)

inline static constexpr unsigned int IBPHDALKCJH_TypeDefinitionIndex = 63173;

class IBPHDALKCJH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPHDALKCJH__CTOR_OFFSET))(this);
	}
};
