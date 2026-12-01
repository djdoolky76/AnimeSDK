#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGIGPIGAONB.h"
#include "unitysdk/FELDCDODPGB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCKDJGEJLJD_CMPMFOGDELH_OFFSET UNITYSDK_OFFSET(0x1DA2F650)
#define PCKDJGEJLJD_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1DA2F410)
#define PCKDJGEJLJD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA2F550)
#define PCKDJGEJLJD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1DA2F790)
#define PCKDJGEJLJD_FINPGGAPEFJ_OFFSET UNITYSDK_OFFSET(0x1DA2F8D0)
#define PCKDJGEJLJD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1DA2FCF0)
#define PCKDJGEJLJD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA2FBA0)
#define PCKDJGEJLJD_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x1DA2FBB0)
#define PCKDJGEJLJD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA2F640)
#define PCKDJGEJLJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2F400)

inline static constexpr unsigned int PCKDJGEJLJD_TypeDefinitionIndex = 15264;

class PCKDJGEJLJD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FBMIBFHOBOC; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FELDCDODPGB PCKGGOHFLAO; // 0x20
	::System::String* LFPJCJEEGIO; // 0x30
	::System::Int32 GNKAMCDLMPN; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C
	::AGIGPIGAONB OCILPNBPPGP; // 0x40
	::System::Int32 MBPHKNAIOEH; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 BHGLINJPAID; // 0x4C
	::System::Int32 AIPEJBNBIGP; // 0x50

	::System::Void _ctor(::FELDCDODPGB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FELDCDODPGB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PCKDJGEJLJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CMPMFOGDELH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_CMPMFOGDELH_OFFSET))(this);
	}

	::AGIGPIGAONB ELNBPOACCMK()
	{
		return ((::AGIGPIGAONB(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FINPGGAPEFJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_FINPGGAPEFJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKDJGEJLJD_GCBPCEEKCKB_OFFSET))(this);
	}
};
