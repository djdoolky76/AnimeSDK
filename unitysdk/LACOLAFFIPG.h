#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEOKBMFEJBN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LACOLAFFIPG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1825C860)
#define LACOLAFFIPG_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1825C950)
#define LACOLAFFIPG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1825CBB0)
#define LACOLAFFIPG_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x1825C740)
#define LACOLAFFIPG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1825CBA0)
#define LACOLAFFIPG_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x1825CA90)
#define LACOLAFFIPG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1825C850)
#define LACOLAFFIPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1825C730)

inline static constexpr unsigned int LACOLAFFIPG_TypeDefinitionIndex = 15046;

class LACOLAFFIPG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CPMGKBFHHML; // 0x18
	::BEOKBMFEJBN PCKGGOHFLAO; // 0x20
	::System::String* LFAKOEAMPHK; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::BEOKBMFEJBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BEOKBMFEJBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LACOLAFFIPG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_HALIKBGILDE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LACOLAFFIPG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACOLAFFIPG_GCBPCEEKCKB_OFFSET))(this);
	}
};
