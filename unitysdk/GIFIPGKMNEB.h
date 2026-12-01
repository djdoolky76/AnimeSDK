#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCEOJKHCOHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GIFIPGKMNEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149469C0)
#define GIFIPGKMNEB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x14946BF0)
#define GIFIPGKMNEB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14946AB0)
#define GIFIPGKMNEB_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x14946790)
#define GIFIPGKMNEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149469B0)
#define GIFIPGKMNEB_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x149468A0)
#define GIFIPGKMNEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14946780)
#define GIFIPGKMNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14946770)

inline static constexpr unsigned int GIFIPGKMNEB_TypeDefinitionIndex = 9435;

class GIFIPGKMNEB : public ::System::Object
{
public:
	::FCEOJKHCOHP PCKGGOHFLAO; // 0x10
	::System::String* CPMGKBFHHML; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* LFAKOEAMPHK; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::FCEOJKHCOHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FCEOJKHCOHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GIFIPGKMNEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_HALIKBGILDE_OFFSET))(this);
	}

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFIPGKMNEB_ELNBPOACCMK_OFFSET))(this);
	}
};
