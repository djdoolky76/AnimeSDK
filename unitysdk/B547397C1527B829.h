#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define B547397C1527B829__CTOR_OFFSET UNITYSDK_OFFSET(0xA7766A0)

inline static constexpr unsigned int B547397C1527B829_TypeDefinitionIndex = 2945;

class B547397C1527B829 : public ::System::Object
{
public:
	::System::Int32 B6CC6C1EC0A65CC9; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FD5B91EFB488FB08; // 0x18
	::System::UInt32 B9691324E8B96282; // 0x20
	::System::UInt32 A66DA54781324E96; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B547397C1527B829__CTOR_OFFSET))(this);
	}
};
