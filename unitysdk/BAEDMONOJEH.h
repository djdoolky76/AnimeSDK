#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGJELFJKEIE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BAEDMONOJEH_CFGFAIGECKE_OFFSET UNITYSDK_OFFSET(0x1527D620)
#define BAEDMONOJEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1527D900)
#define BAEDMONOJEH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1527D4E0)
#define BAEDMONOJEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1527D8F0)
#define BAEDMONOJEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1527D9F0)
#define BAEDMONOJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1527D4D0)

inline static constexpr unsigned int BAEDMONOJEH_TypeDefinitionIndex = 10516;

class BAEDMONOJEH : public ::System::Object
{
public:
	::LGJELFJKEIE PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LEIBEINBOBL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte NALJFKDIGOE; // 0x32
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x33
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::LGJELFJKEIE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGJELFJKEIE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BAEDMONOJEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDMONOJEH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFGFAIGECKE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDMONOJEH_CFGFAIGECKE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BAEDMONOJEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDMONOJEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDMONOJEH_LHFANFEPJHL_OFFSET))(this);
	}
};
