#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EDHJOPPOFCH__CTOR_OFFSET UNITYSDK_OFFSET(0x160F7340)

inline static constexpr unsigned int EDHJOPPOFCH_TypeDefinitionIndex = 87618;

class EDHJOPPOFCH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHJOPPOFCH__CTOR_OFFSET))(this);
	}
};
