#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KJENNAKNEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E28B250)

inline static constexpr unsigned int KJENNAKNEAD_TypeDefinitionIndex = 99168;

class KJENNAKNEAD : public ::System::Object
{
public:
	::System::Int32 BADGBBNNDBA; // 0x10
	::System::Int32 HIEFBLJIGBM; // 0x14
	::System::Int32 BDEADEAAFPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJENNAKNEAD__CTOR_OFFSET))(this);
	}
};
