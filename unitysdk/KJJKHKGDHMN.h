#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCDMAKFPAJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJJKHKGDHMN_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1BB6BF40)
#define KJJKHKGDHMN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB6BA40)
#define KJJKHKGDHMN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1BB6B7B0)
#define KJJKHKGDHMN_GGDJMDJEDGC_OFFSET UNITYSDK_OFFSET(0x1BB6B8F0)
#define KJJKHKGDHMN_GHFFPPCBPCC_OFFSET UNITYSDK_OFFSET(0x1BB6BE00)
#define KJJKHKGDHMN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB6BA30)
#define KJJKHKGDHMN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB6B7A0)
#define KJJKHKGDHMN_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x1BB6BB30)
#define KJJKHKGDHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB6B790)

inline static constexpr unsigned int KJJKHKGDHMN_TypeDefinitionIndex = 11814;

class KJJKHKGDHMN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FIDJAFPMGJA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::DCDMAKFPAJI PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 NCGJELLBIPC; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 KONPMGDBFAB; // 0x3C
	::System::Int32 BHJJJOOEPNG; // 0x40

	::System::Void _ctor(::DCDMAKFPAJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCDMAKFPAJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KJJKHKGDHMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 GGDJMDJEDGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_GGDJMDJEDGC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MNHFCLKDONM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Int32 GHFFPPCBPCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_GHFFPPCBPCC_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJKHKGDHMN_AFFDDFIPBMK_OFFSET))(this);
	}
};
