#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"

#define CCAOANDLPMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58CA70)

inline static constexpr unsigned int CCAOANDLPMO_TypeDefinitionIndex = 54697;

class CCAOANDLPMO
{
public:
	::HAGOEGAEGEK KGKBAHBEFNC; // 0x28
	::System::Int32 GJMIIDLCPCP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAOANDLPMO__CTOR_OFFSET))(this);
	}
};
