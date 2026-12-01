#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHGNEFLPAEB_EHNOKFAJEOA.h"
#include "unitysdk/System/ValueType.h"

#define GHGNEFLPAEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D0CD0)
#define GHGNEFLPAEB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x6D0D20)
#define GHGNEFLPAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int GHGNEFLPAEB_TypeDefinitionIndex = 55416;

struct alignas(4) GHGNEFLPAEB
{
	::System::UInt32 ADLOAOGHCPM; // 0x10
	::System::Int32 ANKNCKJAGLG; // 0x14
	::GHGNEFLPAEB_EHNOKFAJEOA NOCILCIDGEC; // 0x18

	::System::Void _ctor(::System::UInt32 ADLOAOGHCPM, ::System::Int32 ANKNCKJAGLG, ::GHGNEFLPAEB_EHNOKFAJEOA ONNMDFNDHHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::GHGNEFLPAEB_EHNOKFAJEOA))((::PBYTE)hIl2Cpp + GHGNEFLPAEB__CTOR_OFFSET))(this, ADLOAOGHCPM, ANKNCKJAGLG, ONNMDFNDHHL);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGNEFLPAEB_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGNEFLPAEB_KFOEDOONLKE_OFFSET))(this);
	}
};
