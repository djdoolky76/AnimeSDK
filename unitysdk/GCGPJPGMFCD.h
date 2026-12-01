#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define GCGPJPGMFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4460D0)

inline static constexpr unsigned int GCGPJPGMFCD_TypeDefinitionIndex = 97836;

class GCGPJPGMFCD : public ::MPMMLPLOOAO
{
public:
	::NNOEKNOENGH GPMPDIGCOMM; // 0x10
	::System::UInt32 HJCGMCBJIIM; // 0x18
	::NNOEKNOENGH KNIJMGMHKNA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGPJPGMFCD__CTOR_OFFSET))(this);
	}
};
