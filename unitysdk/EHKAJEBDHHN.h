#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOFJJLFNMMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHKAJEBDHHN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18624650)
#define EHKAJEBDHHN_EAHNNJOPDGM_OFFSET UNITYSDK_OFFSET(0x18624890)
#define EHKAJEBDHHN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18624740)
#define EHKAJEBDHHN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18624640)
#define EHKAJEBDHHN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18624880)
#define EHKAJEBDHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18624630)

inline static constexpr unsigned int EHKAJEBDHHN_TypeDefinitionIndex = 13212;

class EHKAJEBDHHN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CHIKJHECJLA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::JOFJJLFNMMN PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::JOFJJLFNMMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JOFJJLFNMMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHKAJEBDHHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHKAJEBDHHN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAJEBDHHN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAJEBDHHN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAJEBDHHN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EAHNNJOPDGM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAJEBDHHN_EAHNNJOPDGM_OFFSET))(this);
	}
};
