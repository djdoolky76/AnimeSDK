#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BC3FDE6C8DBABA9F__CTOR_OFFSET UNITYSDK_OFFSET(0xA3EBD70)

inline static constexpr unsigned int BC3FDE6C8DBABA9F_TypeDefinitionIndex = 24804;

class BC3FDE6C8DBABA9F : public ::System::Object
{
public:
	::System::Int32 BCC6499C1574DE42; // 0x10
	::System::Boolean A2BF477FA94204A8; // 0x14
	::System::Boolean B8D5BAB7E5E1D18A; // 0x15
	::System::Boolean AF3F8D3A0355828C; // 0x16
	::System::Byte _padding0[0x1];
	::System::Single BBD490FDFE1FA4E9; // 0x18
	::System::Single FE77D6E3579B974F; // 0x1C
	::System::Single E9BD0687AD98A669; // 0x20
	::System::Single F53C0E54118E7605; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC3FDE6C8DBABA9F__CTOR_OFFSET))(this);
	}
};
