#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKJCBEAJEII.h"
#include "unitysdk/OGODNEKBCMM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJIGHHNFJCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14557AE0)
#define IJIGHHNFJCI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14557D20)
#define IJIGHHNFJCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14557D10)
#define IJIGHHNFJCI_HOKDEGMGBOO_OFFSET UNITYSDK_OFFSET(0x14557BD0)
#define IJIGHHNFJCI_IENKGMMJMHB_OFFSET UNITYSDK_OFFSET(0x14557E70)
#define IJIGHHNFJCI_LEGCLNOFDBB_OFFSET UNITYSDK_OFFSET(0x14557FB0)
#define IJIGHHNFJCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14557E60)
#define IJIGHHNFJCI__CTOR_OFFSET UNITYSDK_OFFSET(0x14557AD0)

inline static constexpr unsigned int IJIGHHNFJCI_TypeDefinitionIndex = 14098;

class IJIGHHNFJCI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::OGODNEKBCMM>* GPDPFCKIBLB; // 0x18
	::DKJCBEAJEII PCKGGOHFLAO; // 0x20
	::System::Int32 FOAOBIMPDNJ; // 0x30
	::System::Int32 DIAINHHHOOG; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 DEMCOCEADMM; // 0x40

	::System::Void _ctor(::DKJCBEAJEII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKJCBEAJEII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJIGHHNFJCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HOKDEGMGBOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_HOKDEGMGBOO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IENKGMMJMHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_IENKGMMJMHB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OGODNEKBCMM>* LEGCLNOFDBB()
	{
		return ((::System::Collections::Generic::List_1<::OGODNEKBCMM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIGHHNFJCI_LEGCLNOFDBB_OFFSET))(this);
	}
};
