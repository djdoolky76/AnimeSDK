#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JMCOEFAAKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int JMCOEFAAKPM_TypeDefinitionIndex = 83823;

struct alignas(8) JMCOEFAAKPM
{
	::System::UInt64 CDOHLKJHKKI; // 0x10
	::System::String* NEFMFDHACNP; // 0x18

	::System::Void _ctor(::System::UInt64 GINIDFLOJFP, ::System::String* PFIGHNOCFKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + JMCOEFAAKPM__CTOR_OFFSET))(this, GINIDFLOJFP, PFIGHNOCFKK);
	}
};
