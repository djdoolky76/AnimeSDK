#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CCJKHGDIGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x38CA90)

inline static constexpr unsigned int CCJKHGDIGNG_TypeDefinitionIndex = 45360;

struct alignas(8) CCJKHGDIGNG
{
	::System::String* NEFMFDHACNP; // 0x10
	::System::Int32 OFAMJFNCHEM; // 0x18

	::System::Void _ctor(::System::String* PFIGHNOCFKK, ::System::Int32 ACDJLBJAJEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CCJKHGDIGNG__CTOR_OFFSET))(this, PFIGHNOCFKK, ACDJLBJAJEE);
	}
};
