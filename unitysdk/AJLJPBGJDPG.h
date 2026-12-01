#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AJLJPBGJDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x6F16C0)

inline static constexpr unsigned int AJLJPBGJDPG_TypeDefinitionIndex = 88048;

struct alignas(8) AJLJPBGJDPG
{
	::System::String* GOJKDIEIJOO; // 0x10
	::System::Int32 ECDDLAJOBPF; // 0x18
	::System::Byte _padding0[0x4];
	::System::Int64 GIGECKIOFPO; // 0x20

	::System::Void _ctor(::System::String* CDNFEDEHPCE, ::System::Int32 GHBHAJOEHAN, ::System::Int64 NJPLEHPCIOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + AJLJPBGJDPG__CTOR_OFFSET))(this, CDNFEDEHPCE, GHBHAJOEHAN, NJPLEHPCIOK);
	}
};
