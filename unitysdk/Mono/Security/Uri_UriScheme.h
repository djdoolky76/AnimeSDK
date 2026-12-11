#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MONO_SECURITY_URI_URISCHEME__CTOR_OFFSET UNITYSDK_OFFSET(0x142C2580)

namespace Mono::Security
{
	inline static constexpr unsigned int Uri_UriScheme_TypeDefinitionIndex = 42702;

	struct alignas(8) Uri_UriScheme
	{
		::System::String* scheme; // 0x10
		::System::String* delimiter; // 0x18
		::System::Int32 defaultPort; // 0x20

		::System::Void _ctor(::System::String* F26414C46C419C55, ::System::String* AA42009FA25CF70C, ::System::Int32 A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_URI_URISCHEME__CTOR_OFFSET))(this, F26414C46C419C55, AA42009FA25CF70C, A1602CC9D020D358);
		}
	};
}
