#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LBPOBDDCIEJ_FAGFFEGGCED_OFFSET UNITYSDK_OFFSET(0x84C610)
#define LBPOBDDCIEJ_NEPOJFHJNIH_OFFSET UNITYSDK_OFFSET(0x84C590)

inline static constexpr unsigned int LBPOBDDCIEJ_TypeDefinitionIndex = 88465;

struct alignas(4) LBPOBDDCIEJ
{
	::System::UInt16 DJFNNOCFMAH; // 0x10
	::System::Byte _padding0[0x2];
	::System::Int32 HKPMPLDJKIO; // 0x14
	::System::Int32 BOCMJONMIJC; // 0x18
	::System::Byte _padding1[0x4];
	::System::Double JPDFAGBFFFJ; // 0x20
	::System::Single OLKFMDAICCB; // 0x28
	::System::Single KJNANNCMECO; // 0x2C

	::System::Single NEPOJFHJNIH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPOBDDCIEJ_NEPOJFHJNIH_OFFSET))(this);
	}

	::System::Single FAGFFEGGCED()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPOBDDCIEJ_FAGFFEGGCED_OFFSET))(this);
	}
};
