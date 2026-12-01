#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MMILGBKAPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1429AA40)

inline static constexpr unsigned int MMILGBKAPNL_TypeDefinitionIndex = 80047;

class MMILGBKAPNL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMILGBKAPNL__CTOR_OFFSET))(this);
	}
};
