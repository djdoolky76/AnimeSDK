#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define AJKGLJIPEBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC07CC0)

inline static constexpr unsigned int AJKGLJIPEBC_TypeDefinitionIndex = 98483;

class AJKGLJIPEBC : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Single ICJHPPAHMCG; // 0x14
	::System::Single ICKPDFOHHBH; // 0x18
	::NNOEKNOENGH OBGGFNJBCMA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKGLJIPEBC__CTOR_OFFSET))(this);
	}
};
