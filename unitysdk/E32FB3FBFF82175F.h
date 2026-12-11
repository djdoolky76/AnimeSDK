#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F94AF0AE6EC63760.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define E32FB3FBFF82175F_A3B2AC290CF6DAFE_1_OFFSET UNITYSDK_OFFSET(0x13D16CC0)
#define E32FB3FBFF82175F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x13D16CA0)
#define E32FB3FBFF82175F_B2D324D38FD4F711_OFFSET UNITYSDK_OFFSET(0x13D16C90)

inline static constexpr unsigned int E32FB3FBFF82175F_TypeDefinitionIndex = 61661;

struct alignas(8) E32FB3FBFF82175F
{
	::F94AF0AE6EC63760<::System::Byte> E3EEEC776651BD40; // 0x10

	::System::Int32 B2D324D38FD4F711()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E32FB3FBFF82175F_B2D324D38FD4F711_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E32FB3FBFF82175F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	static ::System::String* A3B2AC290CF6DAFE_1(::PVOID AB86B43DFE29D347, ::System::Int32 F1BADE1A5EE2E8C6)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E32FB3FBFF82175F_A3B2AC290CF6DAFE_1_OFFSET))(AB86B43DFE29D347, F1BADE1A5EE2E8C6);
	}
};
