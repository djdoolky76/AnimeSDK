#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFC503CD2006C7A3;
namespace Proto { class DelWorldOccupyDataRsp; }

#define FFC503CD2006C7A3_E602C53AF8DF2C9B_E2DB41F4C6BF3796_OFFSET UNITYSDK_OFFSET(0x987E0E0)
#define FFC503CD2006C7A3_E602C53AF8DF2C9B__CTOR_OFFSET UNITYSDK_OFFSET(0x987B9E0)

inline static constexpr unsigned int FFC503CD2006C7A3_E602C53AF8DF2C9B_TypeDefinitionIndex = 21911;

class FFC503CD2006C7A3_E602C53AF8DF2C9B : public ::System::Object
{
public:
	::FFC503CD2006C7A3* BC616BB28EA26010; // 0x10
	::System::UInt32 BED82EF4C4EBAFDB; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 A4C19CAA06F8B520; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E602C53AF8DF2C9B__CTOR_OFFSET))(this);
	}

	::System::Void E2DB41F4C6BF3796(::Proto::DelWorldOccupyDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E602C53AF8DF2C9B_E2DB41F4C6BF3796_OFFSET))(this, B211F7802949BF11);
	}
};
