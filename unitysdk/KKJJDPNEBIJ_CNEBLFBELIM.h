#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Diagnostics { class StackTrace; }

#define KKJJDPNEBIJ_CNEBLFBELIM__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int KKJJDPNEBIJ_CNEBLFBELIM_TypeDefinitionIndex = 56097;

struct alignas(8) KKJJDPNEBIJ_CNEBLFBELIM
{
	::System::UInt32 DFICILKGHPI; // 0x10
	::System::Byte _padding0[0x4];
	::System::Diagnostics::StackTrace* MAAMALGEKAE; // 0x18

	::System::Void _ctor(::System::UInt32 PILHLFLEAKF, ::System::Diagnostics::StackTrace* BJDINAJCOOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Diagnostics::StackTrace*))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_CNEBLFBELIM__CTOR_OFFSET))(this, PILHLFLEAKF, BJDINAJCOOA);
	}
};
