#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LIEPALMIFMK;

#define KCCPPJIFENG__CTOR_OFFSET UNITYSDK_OFFSET(0xFF21480)

inline static constexpr unsigned int KCCPPJIFENG_TypeDefinitionIndex = 62979;

class KCCPPJIFENG : public ::System::Object
{
public:
	::LIEPALMIFMK* FAKOBNJCFFK; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18
	::System::Int32 FCKOHPGDBME; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCPPJIFENG__CTOR_OFFSET))(this);
	}
};
