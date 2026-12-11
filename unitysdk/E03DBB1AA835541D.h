#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class PacketHead; }

#define E03DBB1AA835541D__CTOR_OFFSET UNITYSDK_OFFSET(0xA6EDC30)

inline static constexpr unsigned int E03DBB1AA835541D_TypeDefinitionIndex = 25761;

struct alignas(4) E03DBB1AA835541D
{
	::System::UInt32 BE7163C1AC26419C; // 0x10
	::System::UInt32 E50BD2C3AEE5D022; // 0x14
	::System::Boolean A3EEE378D76C71C0; // 0x18

	::System::Void _ctor(::Proto::PacketHead* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PacketHead*))((::PBYTE)hIl2Cpp + E03DBB1AA835541D__CTOR_OFFSET))(this, F07B6055D5A1CF3E);
	}
};
