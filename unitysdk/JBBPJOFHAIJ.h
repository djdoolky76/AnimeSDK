#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JBBPJOFHAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D81930)

inline static constexpr unsigned int JBBPJOFHAIJ_TypeDefinitionIndex = 50685;

class JBBPJOFHAIJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBBPJOFHAIJ__CTOR_OFFSET))(this);
	}
};
