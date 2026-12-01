#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHICIMEDKCI_1.h"
#include "unitysdk/System/ValueType.h"

#define FBNGEDBBFNH_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x836E80)
#define FBNGEDBBFNH_LHENCBHPECP_OFFSET UNITYSDK_OFFSET(0x836E90)
#define FBNGEDBBFNH__CTOR_OFFSET UNITYSDK_OFFSET(0x836E70)

inline static constexpr unsigned int FBNGEDBBFNH_TypeDefinitionIndex = 89123;

struct alignas(8) FBNGEDBBFNH
{
	::System::Single HJIEFMCNCKJ; // 0x10
	::System::Single ENLGOCLABCI; // 0x14
	::System::Single CBIDGINNEBI; // 0x18
	::System::Boolean NBGKDLDDEPD; // 0x1C
	::System::Byte _padding0[0x3];
	::FHICIMEDKCI_1<::System::Single> BJKOGPCBONK; // 0x20
	::System::Single NHNCJPACJHI; // 0x28
	::System::Single LKOGNHBAONH; // 0x2C
	::System::Single GGDGDHPOLHB; // 0x30
	::System::Single CPIBEBAHELL; // 0x34

	::System::Void _ctor(::System::Single EKEOJJGKOJL, ::System::Single LEAOGNCHKHG, ::System::Single EHJNOKHKKFK, ::System::Boolean FJANPHAMBPD, ::FHICIMEDKCI_1<::System::Single> IKLDAFKIINA, ::System::Single GKHCNKCKEKB, ::System::Single IHMADLBEHLB, ::System::Single ADEAGADDKBL, ::System::Single ADHHEJEADHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::FHICIMEDKCI_1<::System::Single>, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBNGEDBBFNH__CTOR_OFFSET))(this, EKEOJJGKOJL, LEAOGNCHKHG, EHJNOKHKKFK, FJANPHAMBPD, IKLDAFKIINA, GKHCNKCKEKB, IHMADLBEHLB, ADEAGADDKBL, ADHHEJEADHN);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNGEDBBFNH_LGOECBNLPOP_OFFSET))(this);
	}

	::System::Single LHENCBHPECP(::System::Single MKGFMOECJJN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBNGEDBBFNH_LHENCBHPECP_OFFSET))(this, MKGFMOECJJN);
	}
};
