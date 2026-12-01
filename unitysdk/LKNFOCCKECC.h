#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LKNFOCCKECC__CTOR_OFFSET UNITYSDK_OFFSET(0x15F1EE00)

inline static constexpr unsigned int LKNFOCCKECC_TypeDefinitionIndex = 93631;

class LKNFOCCKECC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNFOCCKECC__CTOR_OFFSET))(this);
	}
};
