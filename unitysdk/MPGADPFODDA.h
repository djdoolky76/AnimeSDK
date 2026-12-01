#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MPGADPFODDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13617F30)

inline static constexpr unsigned int MPGADPFODDA_TypeDefinitionIndex = 53907;

class MPGADPFODDA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGADPFODDA__CTOR_OFFSET))(this);
	}
};
