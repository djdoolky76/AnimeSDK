#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define B998A8616F626FF4__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4B6C0)

inline static constexpr unsigned int B998A8616F626FF4_TypeDefinitionIndex = 23475;

struct alignas(4) B998A8616F626FF4
{
	::System::Int32 FD4F0797F0B5B788; // 0x10
	::System::Int32 E776DA0B3A2E9A0E; // 0x14
	::System::Single BBD490FDFE1FA4E9; // 0x18
	::System::Single F53C0E54118E7605; // 0x1C
	::System::Boolean AF3F8D3A0355828C; // 0x20
	::System::Boolean A2BF477FA94204A8; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single E9BD0687AD98A669; // 0x24
	::System::Single BEA33F34CD239E25; // 0x28

	::System::Void _ctor(::System::Int32 FD4F0797F0B5B788, ::System::Int32 E776DA0B3A2E9A0E, ::System::Single BBD490FDFE1FA4E9, ::System::Single F53C0E54118E7605, ::System::Boolean AF3F8D3A0355828C, ::System::Boolean A2BF477FA94204A8, ::System::Single E9BD0687AD98A669, ::System::Single BEA33F34CD239E25)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B998A8616F626FF4__CTOR_OFFSET))(this, FD4F0797F0B5B788, E776DA0B3A2E9A0E, BBD490FDFE1FA4E9, F53C0E54118E7605, AF3F8D3A0355828C, A2BF477FA94204A8, E9BD0687AD98A669, BEA33F34CD239E25);
	}
};
