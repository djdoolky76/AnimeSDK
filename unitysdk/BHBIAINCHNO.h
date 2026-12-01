#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHJCMKODOGI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHBIAINCHNO_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x149CF080)
#define BHBIAINCHNO_CIBPLFPDKNG_OFFSET UNITYSDK_OFFSET(0x149CF1C0)
#define BHBIAINCHNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149CEBC0)
#define BHBIAINCHNO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149CEF40)
#define BHBIAINCHNO_HBPLJEPONDF_OFFSET UNITYSDK_OFFSET(0x149CECB0)
#define BHBIAINCHNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149CEBB0)
#define BHBIAINCHNO_IGIDBOFCCCB_OFFSET UNITYSDK_OFFSET(0x149CEDF0)
#define BHBIAINCHNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149CEF30)
#define BHBIAINCHNO_MFNJEEOMLAG_OFFSET UNITYSDK_OFFSET(0x149CE8E0)
#define BHBIAINCHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x149CE8D0)

inline static constexpr unsigned int BHBIAINCHNO_TypeDefinitionIndex = 15535;

class BHBIAINCHNO : public ::System::Object
{
public:
	::GHJCMKODOGI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NPGOAEIOIDD; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 NCGJELLBIPC; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 MBBNFECGKKO; // 0x3C
	::System::Int32 KCCJFFCIAIF; // 0x40
	::System::Int32 GKGPDJEGINC; // 0x44

	::System::Void _ctor(::GHJCMKODOGI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GHJCMKODOGI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BHBIAINCHNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MFNJEEOMLAG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_MFNJEEOMLAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHBIAINCHNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HBPLJEPONDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_HBPLJEPONDF_OFFSET))(this);
	}

	::System::Int32 IGIDBOFCCCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_IGIDBOFCCCB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 CIBPLFPDKNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBIAINCHNO_CIBPLFPDKNG_OFFSET))(this);
	}
};
