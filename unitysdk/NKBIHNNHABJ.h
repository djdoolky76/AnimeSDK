#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHAGNGFIKPE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKBIHNNHABJ_APJGIJOPBAM_OFFSET UNITYSDK_OFFSET(0x1F14C570)
#define NKBIHNNHABJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F14C480)
#define NKBIHNNHABJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1F14C340)
#define NKBIHNNHABJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F14C330)
#define NKBIHNNHABJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F14C320)
#define NKBIHNNHABJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14C310)

inline static constexpr unsigned int NKBIHNNHABJ_TypeDefinitionIndex = 17710;

class NKBIHNNHABJ : public ::System::Object
{
public:
	::DHAGNGFIKPE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* NLKPPEGHJLG; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::DHAGNGFIKPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHAGNGFIKPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKBIHNNHABJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIHNNHABJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKBIHNNHABJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIHNNHABJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIHNNHABJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* APJGIJOPBAM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIHNNHABJ_APJGIJOPBAM_OFFSET))(this);
	}
};
