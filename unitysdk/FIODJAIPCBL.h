#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHOGGDBHGIL.h"
#include "unitysdk/System/ValueType.h"

#define FIODJAIPCBL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7386B0)
#define FIODJAIPCBL_NCPKIJKOFIN_OFFSET UNITYSDK_OFFSET(0x837310)
#define FIODJAIPCBL_NKECOHELKOB_OFFSET UNITYSDK_OFFSET(0x40B470)
#define FIODJAIPCBL_PBIOGBFELFE_OFFSET UNITYSDK_OFFSET(0x837360)
#define FIODJAIPCBL_PDOACLBNPGO_OFFSET UNITYSDK_OFFSET(0x3A6E50)
#define FIODJAIPCBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BA6A40)
#define FIODJAIPCBL__CTOR_OFFSET UNITYSDK_OFFSET(0x40B460)

inline static constexpr unsigned int FIODJAIPCBL_TypeDefinitionIndex = 86509;

struct alignas(4) FIODJAIPCBL
{
	static ::FIODJAIPCBL* StaticGet_CCEECIOJPNO()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBDF0);
	}
	static ::FIODJAIPCBL* StaticGet_CBMACDAAHLE()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBDF4);
	}
	static ::FIODJAIPCBL* StaticGet_KCPODCLLGIH()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBDF8);
	}
	static ::FIODJAIPCBL* StaticGet_HJKBLCCGJIP()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBDFC);
	}
	static ::FIODJAIPCBL* StaticGet_NODJIABIFJG()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBE00);
	}
	static ::FIODJAIPCBL* StaticGet_EHGKBHNDGFG()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBE04);
	}
	static ::FIODJAIPCBL* StaticGet_HDJEAILPJOM()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBE08);
	}
	static ::FIODJAIPCBL* StaticGet_NOJEFBGFEKL()
	{
		return (::FIODJAIPCBL*)Il2CppClass::FromTypeDefinitionIndex(FIODJAIPCBL_TypeDefinitionIndex)->GetStaticField(0xBE0C);
	}
	::PHOGGDBHGIL _HLJMLOODBPP_k__BackingField; // 0x10
	::PHOGGDBHGIL _BMOKFPKAEEM_k__BackingField; // 0x12

	::System::Void _ctor(::PHOGGDBHGIL ICPBHEHFEMM, ::PHOGGDBHGIL HJBDGAEABGP)
	{
		return ((::System::Void(*)(::PVOID, ::PHOGGDBHGIL, ::PHOGGDBHGIL))((::PBYTE)hIl2Cpp + FIODJAIPCBL__CTOR_OFFSET))(this, ICPBHEHFEMM, HJBDGAEABGP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIODJAIPCBL__CCTOR_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIODJAIPCBL_JGJAKAFHLCD_OFFSET))(this);
	}

	::PHOGGDBHGIL NKECOHELKOB()
	{
		return ((::PHOGGDBHGIL(*)(::PVOID))((::PBYTE)hIl2Cpp + FIODJAIPCBL_NKECOHELKOB_OFFSET))(this);
	}

	::System::Boolean NCPKIJKOFIN(::PHOGGDBHGIL ICPBHEHFEMM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PHOGGDBHGIL))((::PBYTE)hIl2Cpp + FIODJAIPCBL_NCPKIJKOFIN_OFFSET))(this, ICPBHEHFEMM);
	}

	::System::Boolean PBIOGBFELFE(::PHOGGDBHGIL HJBDGAEABGP)
	{
		return ((::System::Boolean(*)(::PVOID, ::PHOGGDBHGIL))((::PBYTE)hIl2Cpp + FIODJAIPCBL_PBIOGBFELFE_OFFSET))(this, HJBDGAEABGP);
	}

	::PHOGGDBHGIL PDOACLBNPGO()
	{
		return ((::PHOGGDBHGIL(*)(::PVOID))((::PBYTE)hIl2Cpp + FIODJAIPCBL_PDOACLBNPGO_OFFSET))(this);
	}
};
