#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOOMGPOPDAA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGJPCNCBCIB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15274170)
#define AGJPCNCBCIB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15274270)
#define AGJPCNCBCIB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15274950)
#define AGJPCNCBCIB_HLKEKEGDAOG_OFFSET UNITYSDK_OFFSET(0x152743B0)
#define AGJPCNCBCIB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15274260)
#define AGJPCNCBCIB_PMKALBEHMDP_OFFSET UNITYSDK_OFFSET(0x15274680)
#define AGJPCNCBCIB__CTOR_OFFSET UNITYSDK_OFFSET(0x15274160)

inline static constexpr unsigned int AGJPCNCBCIB_TypeDefinitionIndex = 16628;

class AGJPCNCBCIB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CHMECLBLOGM; // 0x18
	::GOOMGPOPDAA PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* HFHJIAGLIIH; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::GOOMGPOPDAA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GOOMGPOPDAA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AGJPCNCBCIB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HLKEKEGDAOG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_HLKEKEGDAOG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PMKALBEHMDP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_PMKALBEHMDP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGJPCNCBCIB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
