#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAEBDIBECEL.h"
#include "unitysdk/FHICIMEDKCI_1.h"
#include "unitysdk/MIPGLPBHOCM.h"
#include "unitysdk/System/ValueType.h"

#define HMOEEIILFOK_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x853840)
#define HMOEEIILFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x853830)

inline static constexpr unsigned int HMOEEIILFOK_TypeDefinitionIndex = 62797;

struct alignas(8) HMOEEIILFOK
{
	::FHICIMEDKCI_1<::CAEBDIBECEL> NAGILLCAHLK; // 0x10
	::System::Single OGNDIEMEMAA; // 0x18
	::System::Single FCBBCLHBIEF; // 0x1C
	::System::Boolean EHMPGNOMPIM; // 0x20
	::System::Boolean FCLFMBGGCLK; // 0x21
	::System::Boolean EPKNABKHJPH; // 0x22
	::System::Boolean IMHENOPKPPC; // 0x23
	::System::Int32 EEFMMICOAKH; // 0x24
	::System::Int32 CEDGKIEFBFK; // 0x28
	::FHICIMEDKCI_1<::MIPGLPBHOCM> OGGHLPDEDMC; // 0x2C
	::System::Boolean CJBHPKHCCFL; // 0x34
	::System::Boolean FCEHDJDBOBN; // 0x35
	::System::Byte _padding0[0x2];
	::System::Single MDFLNKJHGOD; // 0x38

	::System::Void _ctor(::FHICIMEDKCI_1<::CAEBDIBECEL> DCCDBJDHFEG, ::System::Single BFOBENAOFGI, ::System::Single FCGDILMCOHL, ::System::Boolean KDBLGCJCCKH, ::System::Boolean COMJKKNPPAM, ::System::Boolean IGKJHNIDDNM, ::System::Boolean AMBOAHGIDLI, ::System::Int32 JOOOCLLJOKB, ::System::Int32 NGABJJCPEMC, ::FHICIMEDKCI_1<::MIPGLPBHOCM> NFJFJPOFPCO, ::System::Boolean LHKEBGKPMNI, ::System::Boolean HMCEPJFIECP, ::System::Single EFODMBGKHLJ)
	{
		return ((::System::Void(*)(::PVOID, ::FHICIMEDKCI_1<::CAEBDIBECEL>, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::FHICIMEDKCI_1<::MIPGLPBHOCM>, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + HMOEEIILFOK__CTOR_OFFSET))(this, DCCDBJDHFEG, BFOBENAOFGI, FCGDILMCOHL, KDBLGCJCCKH, COMJKKNPPAM, IGKJHNIDDNM, AMBOAHGIDLI, JOOOCLLJOKB, NGABJJCPEMC, NFJFJPOFPCO, LHKEBGKPMNI, HMCEPJFIECP, EFODMBGKHLJ);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOEEIILFOK_LGOECBNLPOP_OFFSET))(this);
	}
};
