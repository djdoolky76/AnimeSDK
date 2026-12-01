#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEFFACNOHEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HEJNNPKBCBL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DFC370)
#define HEJNNPKBCBL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DFC210)
#define HEJNNPKBCBL_LAJCIBLLLEA_OFFSET UNITYSDK_OFFSET(0x16DFC220)
#define HEJNNPKBCBL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DFC360)
#define HEJNNPKBCBL_NILEJLPOEPL_OFFSET UNITYSDK_OFFSET(0x16DFBF40)
#define HEJNNPKBCBL__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFBF30)

inline static constexpr unsigned int HEJNNPKBCBL_TypeDefinitionIndex = 12248;

class HEJNNPKBCBL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KGOKDMNHOKM; // 0x18
	::JEFFACNOHEI PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KMNBCBJLBLN; // 0x34

	::System::Void _ctor(::JEFFACNOHEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEFFACNOHEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HEJNNPKBCBL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NILEJLPOEPL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJNNPKBCBL_NILEJLPOEPL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HEJNNPKBCBL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LAJCIBLLLEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJNNPKBCBL_LAJCIBLLLEA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJNNPKBCBL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJNNPKBCBL_DJOBENINBLG_OFFSET))(this);
	}
};
