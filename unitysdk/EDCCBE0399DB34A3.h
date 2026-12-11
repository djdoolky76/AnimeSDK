#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDCCBE0399DB34A3__CTOR_OFFSET UNITYSDK_OFFSET(0x9F6BA20)

inline static constexpr unsigned int EDCCBE0399DB34A3_TypeDefinitionIndex = 23544;

class EDCCBE0399DB34A3 : public ::System::Object
{
public:
	::System::UInt64 A1CEB47694C70552; // 0x10
	::System::UInt32 E5F5F6E12F7C16A5; // 0x18
	::System::Single EDDD6F4FACCD2C52; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCCBE0399DB34A3__CTOR_OFFSET))(this);
	}
};
