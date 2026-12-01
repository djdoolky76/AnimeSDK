#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PANPCFLEFAK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FMGBONGPEPI_CDFDECDKOKP_OFFSET UNITYSDK_OFFSET(0x17FA6120)
#define FMGBONGPEPI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FA69A0)
#define FMGBONGPEPI_DMPNKLOCDOC_OFFSET UNITYSDK_OFFSET(0x17FA66D0)
#define FMGBONGPEPI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17FA5FE0)
#define FMGBONGPEPI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FA63F0)
#define FMGBONGPEPI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FA5E90)
#define FMGBONGPEPI_MMEDFAMOLIK_OFFSET UNITYSDK_OFFSET(0x17FA6400)
#define FMGBONGPEPI_NNJKDNIIPOP_OFFSET UNITYSDK_OFFSET(0x17FA5EA0)
#define FMGBONGPEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA5E80)

inline static constexpr unsigned int FMGBONGPEPI_TypeDefinitionIndex = 10632;

class FMGBONGPEPI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DEPDPHCGDBP; // 0x10
	::PANPCFLEFAK PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* PIKEALMDFGI; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* PFCNAPLEGMB; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 PBLBDIPCJOJ; // 0x48

	::System::Void _ctor(::PANPCFLEFAK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PANPCFLEFAK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FMGBONGPEPI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NNJKDNIIPOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_NNJKDNIIPOP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CDFDECDKOKP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_CDFDECDKOKP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMGBONGPEPI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MMEDFAMOLIK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_MMEDFAMOLIK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DMPNKLOCDOC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_DMPNKLOCDOC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGBONGPEPI_DJOBENINBLG_OFFSET))(this);
	}
};
