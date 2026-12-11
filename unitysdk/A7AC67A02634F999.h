#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A7AC67A02634F999__CTOR_OFFSET UNITYSDK_OFFSET(0xAB429A0)

inline static constexpr unsigned int A7AC67A02634F999_TypeDefinitionIndex = 4218;

class A7AC67A02634F999 : public ::System::Object
{
public:
	::System::String* A7B14FD3C57BAE9C; // 0x10
	::System::String* B15092996BE14091; // 0x18
	::System::Int32 B68625C2260F5CCF; // 0x20
	::System::Int32 A2DB238126E42D57; // 0x24
	::System::Int32 E13BE6B6BFBF476A; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7AC67A02634F999__CTOR_OFFSET))(this);
	}
};
