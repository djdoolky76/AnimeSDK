#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCADHPJLHKN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FCHGMMBFOIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6CAA80)
#define FCHGMMBFOIO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1A6CA6B0)
#define FCHGMMBFOIO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1A6CA7F0)
#define FCHGMMBFOIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6CA6A0)
#define FCHGMMBFOIO_JLMBCGOPDLK_OFFSET UNITYSDK_OFFSET(0x1A6CA940)
#define FCHGMMBFOIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6CA930)
#define FCHGMMBFOIO_NKCEOCDDEJM_OFFSET UNITYSDK_OFFSET(0x1A6CAB70)
#define FCHGMMBFOIO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x1A6CAC80)
#define FCHGMMBFOIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6CA690)

inline static constexpr unsigned int FCHGMMBFOIO_TypeDefinitionIndex = 14557;

class FCHGMMBFOIO : public ::System::Object
{
public:
	::BCADHPJLHKN PCKGGOHFLAO; // 0x10
	::System::String* IHBJBKACGFJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* FKODDMLAOFG; // 0x30
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 KMMGDDMKDOF; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::BCADHPJLHKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCADHPJLHKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FCHGMMBFOIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JLMBCGOPDLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_JLMBCGOPDLK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* NKCEOCDDEJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_NKCEOCDDEJM_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHGMMBFOIO_PFMAFENEIKJ_OFFSET))(this);
	}
};
