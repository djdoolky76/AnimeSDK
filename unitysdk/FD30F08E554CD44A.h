#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HandEquipReason.h"
#include "unitysdk/System/ValueType.h"

#define FD30F08E554CD44A__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1C9D0)

inline static constexpr unsigned int FD30F08E554CD44A_TypeDefinitionIndex = 3771;

struct alignas(4) FD30F08E554CD44A
{
	::Proto::HandEquipReason A425CDA8E22D8B91; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 E6966D24386A82CA; // 0x18
	::System::UInt64 E4E55D93BC440983; // 0x20
	::System::UInt64 EBDD282AAAE164A2; // 0x28
	::System::UInt64 FBB8A26A68B9C85B; // 0x30

	::System::Void _ctor(::Proto::HandEquipReason ABF0A19B81CAB3C5, ::System::UInt64 B8B90E42A698CF94, ::System::UInt64 FE7019EAACE7A119, ::System::UInt64 BFC7E4B449E90DFD, ::System::UInt64 B159AED30F87ABCD)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HandEquipReason, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + FD30F08E554CD44A__CTOR_OFFSET))(this, ABF0A19B81CAB3C5, B8B90E42A698CF94, FE7019EAACE7A119, BFC7E4B449E90DFD, B159AED30F87ABCD);
	}
};
