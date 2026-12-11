#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BC49D96EE1E23A64;

#define BC49D96EE1E23A64_EF2800ACA34AD556_B17873EE4A9591B3_OFFSET UNITYSDK_OFFSET(0xA6AD7A0)
#define BC49D96EE1E23A64_EF2800ACA34AD556__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AD3B0)

inline static constexpr unsigned int BC49D96EE1E23A64_EF2800ACA34AD556_TypeDefinitionIndex = 25651;

class BC49D96EE1E23A64_EF2800ACA34AD556 : public ::System::Object
{
public:
	::BC49D96EE1E23A64* BC616BB28EA26010; // 0x10
	::System::UInt32 BC7D76F1C7491BAD; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 E72139C087945DF6; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC49D96EE1E23A64_EF2800ACA34AD556__CTOR_OFFSET))(this);
	}

	::System::Void B17873EE4A9591B3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC49D96EE1E23A64_EF2800ACA34AD556_B17873EE4A9591B3_OFFSET))(this);
	}
};
