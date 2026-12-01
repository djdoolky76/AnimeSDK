#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OENLPIBKKAK.h"

#define FCEFJELOCOP_AHMOEGKLCKE_OFFSET UNITYSDK_OFFSET(0x16020100)
#define FCEFJELOCOP_JNHICNDEPLI_OFFSET UNITYSDK_OFFSET(0x160206C0)
#define FCEFJELOCOP__CTOR_OFFSET UNITYSDK_OFFSET(0x160206B0)

inline static constexpr unsigned int FCEFJELOCOP_TypeDefinitionIndex = 80413;

class FCEFJELOCOP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEFJELOCOP__CTOR_OFFSET))(this);
	}

	::System::Void AHMOEGKLCKE(::OENLPIBKKAK& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OENLPIBKKAK&))((::PBYTE)hIl2Cpp + FCEFJELOCOP_AHMOEGKLCKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JNHICNDEPLI(::OENLPIBKKAK& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OENLPIBKKAK&))((::PBYTE)hIl2Cpp + FCEFJELOCOP_JNHICNDEPLI_OFFSET))(this, JFOCNGJBBPF);
	}
};
