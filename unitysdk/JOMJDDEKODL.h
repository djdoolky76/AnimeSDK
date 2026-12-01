#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOMJDDEKODL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BA3B0)

inline static constexpr unsigned int JOMJDDEKODL_TypeDefinitionIndex = 58133;

class JOMJDDEKODL : public ::System::Object
{
public:
	::System::Boolean POMMGPPDGPE; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 DHGJHLCFBBE; // 0x14
	::System::UInt32 LODGKPNOLLI; // 0x18
	::System::UInt32 BAOFJNDGGCL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMJDDEKODL__CTOR_OFFSET))(this);
	}
};
