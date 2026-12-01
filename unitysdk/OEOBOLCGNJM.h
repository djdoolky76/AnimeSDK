#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMKACHMBEBE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEOBOLCGNJM_CFGFAIGECKE_OFFSET UNITYSDK_OFFSET(0x1EB3FCF0)
#define OEOBOLCGNJM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB3FAB0)
#define OEOBOLCGNJM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EB3FBA0)
#define OEOBOLCGNJM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB3FCE0)
#define OEOBOLCGNJM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB3FAA0)
#define OEOBOLCGNJM_NMCJPMBNNOB_OFFSET UNITYSDK_OFFSET(0x1EB3FFC0)
#define OEOBOLCGNJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3FA90)

inline static constexpr unsigned int OEOBOLCGNJM_TypeDefinitionIndex = 9989;

class OEOBOLCGNJM : public ::System::Object
{
public:
	::DMKACHMBEBE PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LEIBEINBOBL; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FKBLCMJENBJ; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte NALJFKDIGOE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3F

	::System::Void _ctor(::DMKACHMBEBE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMKACHMBEBE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEOBOLCGNJM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFGFAIGECKE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_CFGFAIGECKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NMCJPMBNNOB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOBOLCGNJM_NMCJPMBNNOB_OFFSET))(this);
	}
};
