#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/ValueType.h"

class NDOHIEKMDIB;

#define JHOBFBKJJLA_HJHDFJNBPFG_OFFSET UNITYSDK_OFFSET(0x390A20)

inline static constexpr unsigned int JHOBFBKJJLA_TypeDefinitionIndex = 29846;

struct alignas(8) JHOBFBKJJLA
{
	::NDOHIEKMDIB* EEDBMBNAADJ; // 0x10
	::NNOEKNOENGH FAIFJLNHLFD; // 0x18
	::NNOEKNOENGH ABPFDBELJCL; // 0x20
	::System::Int32 BNMMOBPLEDH; // 0x28
	::System::Int32 HGOOCHEOMIK; // 0x2C

	::System::Boolean HJHDFJNBPFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOBFBKJJLA_HJHDFJNBPFG_OFFSET))(this);
	}
};
