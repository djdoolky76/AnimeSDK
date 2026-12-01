#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define DAPLCPANAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F8800)

inline static constexpr unsigned int DAPLCPANAHO_TypeDefinitionIndex = 97742;

class DAPLCPANAHO : public ::MPMMLPLOOAO
{
public:
	::NNOEKNOENGH FAMHCMKDHNF; // 0x10
	::System::UInt32 HJCGMCBJIIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLCPANAHO__CTOR_OFFSET))(this);
	}
};
