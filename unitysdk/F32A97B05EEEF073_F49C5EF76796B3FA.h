#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define F32A97B05EEEF073_F49C5EF76796B3FA_B21DE79F71CE82CE_OFFSET UNITYSDK_OFFSET(0xB37C1B0)
#define F32A97B05EEEF073_F49C5EF76796B3FA_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB37B3D0)

inline static constexpr unsigned int F32A97B05EEEF073_F49C5EF76796B3FA_TypeDefinitionIndex = 7261;

struct alignas(8) F32A97B05EEEF073_F49C5EF76796B3FA
{
	::Unity::Collections::NativeArray_1<::System::Single> F07C9BBAEDEB5212; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::System::UInt16> A6B2EDB09156D206; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> AF6FC190D38118D3; // 0x30
	::System::Byte _padding2[0x8];
	::System::Single B671094929FC5CEF; // 0x40

	::System::Void B21DE79F71CE82CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F32A97B05EEEF073_F49C5EF76796B3FA_B21DE79F71CE82CE_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F32A97B05EEEF073_F49C5EF76796B3FA_F1B304E66804104C_OFFSET))(this);
	}
};
