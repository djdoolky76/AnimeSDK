#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FF1B5DDA29B4B68C__CTOR_OFFSET UNITYSDK_OFFSET(0xC36F9F0)

inline static constexpr unsigned int FF1B5DDA29B4B68C_TypeDefinitionIndex = 12401;

struct alignas(4) FF1B5DDA29B4B68C
{
	::System::Boolean A798AEE44DCC28B5; // 0x10
	::System::Boolean F9F8DAE050DB066E; // 0x11
	::System::Byte _padding0[0x2];
	::System::UInt32 B4D6E6BF3795A5AF; // 0x14
	::System::UInt64 E881976501EFECF8; // 0x18
	::System::UInt64 EA8B30BF703A82FA; // 0x20

	::System::Void _ctor(::System::Boolean F26E7B06638D0199, ::System::Boolean FBE23EF10DC2B04C, ::System::UInt32 F59855CCB64FDC35, ::System::UInt64 FD0ECE23EE67C88F, ::System::UInt64 EB20261D11E62063)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + FF1B5DDA29B4B68C__CTOR_OFFSET))(this, F26E7B06638D0199, FBE23EF10DC2B04C, F59855CCB64FDC35, FD0ECE23EE67C88F, EB20261D11E62063);
	}
};
