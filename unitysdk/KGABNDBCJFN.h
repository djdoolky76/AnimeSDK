#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OENLPIBKKAK.h"

#define KGABNDBCJFN_AHMOEGKLCKE_OFFSET UNITYSDK_OFFSET(0x16B907C0)
#define KGABNDBCJFN_JNHICNDEPLI_OFFSET UNITYSDK_OFFSET(0x16B90F70)
#define KGABNDBCJFN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B907B0)

inline static constexpr unsigned int KGABNDBCJFN_TypeDefinitionIndex = 48064;

class KGABNDBCJFN : public ::System::Object
{
public:
	::System::UInt32 AALCFPHHLMG; // 0x10

	::System::Void _ctor(::System::UInt32 AALCFPHHLMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KGABNDBCJFN__CTOR_OFFSET))(this, AALCFPHHLMG);
	}

	::System::Void AHMOEGKLCKE(::OENLPIBKKAK& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OENLPIBKKAK&))((::PBYTE)hIl2Cpp + KGABNDBCJFN_AHMOEGKLCKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JNHICNDEPLI(::OENLPIBKKAK& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OENLPIBKKAK&))((::PBYTE)hIl2Cpp + KGABNDBCJFN_JNHICNDEPLI_OFFSET))(this, JFOCNGJBBPF);
	}
};
