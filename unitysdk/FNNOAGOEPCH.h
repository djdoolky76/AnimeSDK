#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define FNNOAGOEPCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FED10)

inline static constexpr unsigned int FNNOAGOEPCH_TypeDefinitionIndex = 97692;

class FNNOAGOEPCH : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::UInt32 ABNJALBKMDJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNOAGOEPCH__CTOR_OFFSET))(this);
	}
};
