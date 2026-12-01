#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDCBEEEMEFL_NOCGMHGCIKM.h"
#include "unitysdk/System/ValueType.h"

class KLAALPHACFG;

#define NBPKMFPBPIH_GNGLDPBOLIN_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define NBPKMFPBPIH_IKCIJLAJJPG_OFFSET UNITYSDK_OFFSET(0x38FE30)
#define NBPKMFPBPIH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x7F4B00)
#define NBPKMFPBPIH_MDINAPPKPOG_OFFSET UNITYSDK_OFFSET(0x30B3D0)
#define NBPKMFPBPIH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FB6B70)
#define NBPKMFPBPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4AE0)

inline static constexpr unsigned int NBPKMFPBPIH_TypeDefinitionIndex = 49263;

struct alignas(4) NBPKMFPBPIH
{
	static ::NBPKMFPBPIH* StaticGet_HCEHGMLFIBD()
	{
		return (::NBPKMFPBPIH*)Il2CppClass::FromTypeDefinitionIndex(NBPKMFPBPIH_TypeDefinitionIndex)->GetStaticField(0x14C30);
	}
	::System::Int32 PKHKPBLHCIE; // 0x10
	::System::Int32 CBDGOJOFENB; // 0x14
	::System::Int32 KIIBMJHNODP; // 0x18
	::System::Int32 ECBOJDLLMNJ; // 0x1C
	::System::Int32 PEFNCJPNLBA; // 0x20
	::System::Int32 _BEAGKNPKAFP_k__BackingField; // 0x24

	::System::Void _ctor(::System::Int32 PKHKPBLHCIE, ::KLAALPHACFG* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + NBPKMFPBPIH__CTOR_OFFSET))(this, PKHKPBLHCIE, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBPKMFPBPIH__CCTOR_OFFSET))();
	}

	::System::Int32 MDINAPPKPOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPKMFPBPIH_MDINAPPKPOG_OFFSET))(this);
	}

	::System::Void IKCIJLAJJPG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBPKMFPBPIH_IKCIJLAJJPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::KLAALPHACFG* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + NBPKMFPBPIH_KBMCCJFGBFI_OFFSET))(this, JFOCNGJBBPF);
	}

	::MDCBEEEMEFL_NOCGMHGCIKM GNGLDPBOLIN()
	{
		return ((::MDCBEEEMEFL_NOCGMHGCIKM(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPKMFPBPIH_GNGLDPBOLIN_OFFSET))(this);
	}
};
