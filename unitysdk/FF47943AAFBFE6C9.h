#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FF47943AAFBFE6C9__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84030)

inline static constexpr unsigned int FF47943AAFBFE6C9_TypeDefinitionIndex = 15864;

struct alignas(8) FF47943AAFBFE6C9
{
	::System::UInt64 EB1561D14D7F9256; // 0x10
	::System::String* F325BAABE7C68AF8; // 0x18
	::System::Int32 A7F5D927F1DBAC9C; // 0x20

	::System::Void _ctor(::System::UInt64 A4976DFCF4542F84, ::System::String* E72BDBB74FF9E4A2, ::System::Int32 FFE7E3A04E6519C1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FF47943AAFBFE6C9__CTOR_OFFSET))(this, A4976DFCF4542F84, E72BDBB74FF9E4A2, FFE7E3A04E6519C1);
	}
};
