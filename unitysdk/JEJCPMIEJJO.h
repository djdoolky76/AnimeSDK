#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JEJCPMIEJJO__CTOR_OFFSET UNITYSDK_OFFSET(0x19C292F0)

inline static constexpr unsigned int JEJCPMIEJJO_TypeDefinitionIndex = 52309;

class JEJCPMIEJJO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJCPMIEJJO__CTOR_OFFSET))(this);
	}
};
