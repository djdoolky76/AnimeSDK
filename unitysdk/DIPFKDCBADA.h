#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DIPFKDCBADA_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7A4020)
#define DIPFKDCBADA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7A4010)

inline static constexpr unsigned int DIPFKDCBADA_TypeDefinitionIndex = 95418;

struct alignas(4) DIPFKDCBADA
{
	::System::Int32 IOKLGMIDKLN; // 0x10
	::System::Int32 KNILDGDPAFN; // 0x14
	::System::Int32 NGIJJIFGJPI; // 0x18
	::System::Int32 NOPCMJNAOJE; // 0x1C
	::System::Int32 GHCHEAKHLPC; // 0x20
	::System::Int32 FCJABOIDHCH; // 0x24
	::System::Int32 JNICCAAEIGC; // 0x28

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFKDCBADA_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFKDCBADA_BAFJFFOCDAC_OFFSET))(this);
	}
};
