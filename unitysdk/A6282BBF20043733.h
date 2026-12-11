#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A6282BBF20043733__CTOR_OFFSET UNITYSDK_OFFSET(0x984C500)

inline static constexpr unsigned int A6282BBF20043733_TypeDefinitionIndex = 21827;

struct alignas(8) A6282BBF20043733
{
	::System::String* F3750C4E81B54C2E; // 0x10
	::System::String* F4332CE61B24CE2F; // 0x18
	::System::String* B2CD6F0768FA5797; // 0x20

	::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::String* F4332CE61B24CE2F, ::System::String* B2CD6F0768FA5797)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A6282BBF20043733__CTOR_OFFSET))(this, F3750C4E81B54C2E, F4332CE61B24CE2F, B2CD6F0768FA5797);
	}
};
