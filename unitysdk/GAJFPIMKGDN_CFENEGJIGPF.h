#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JGPMLDAMLMB;

#define GAJFPIMKGDN_CFENEGJIGPF_HIMFJJOBPMI_OFFSET UNITYSDK_OFFSET(0x88E690)

inline static constexpr unsigned int GAJFPIMKGDN_CFENEGJIGPF_TypeDefinitionIndex = 52277;

struct alignas(4) GAJFPIMKGDN_CFENEGJIGPF
{
	::System::UInt32 FPLMBLAFNGC; // 0x10
	::System::UInt32 GDBFBIIFCPC; // 0x14

	::JGPMLDAMLMB* HIMFJJOBPMI()
	{
		return ((::JGPMLDAMLMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJFPIMKGDN_CFENEGJIGPF_HIMFJJOBPMI_OFFSET))(this);
	}
};
