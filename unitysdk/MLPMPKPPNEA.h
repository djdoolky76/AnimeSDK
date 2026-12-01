#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLOGDNDNEPK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLPMPKPPNEA_BHMNODABIFF_OFFSET UNITYSDK_OFFSET(0x149814A0)
#define MLPMPKPPNEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14981260)
#define MLPMPKPPNEA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14981350)
#define MLPMPKPPNEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14981770)
#define MLPMPKPPNEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14981490)
#define MLPMPKPPNEA__CTOR_OFFSET UNITYSDK_OFFSET(0x14981250)

inline static constexpr unsigned int MLPMPKPPNEA_TypeDefinitionIndex = 18011;

class MLPMPKPPNEA : public ::System::Object
{
public:
	::PLOGDNDNEPK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* JHFHAABKFID; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::PLOGDNDNEPK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLOGDNDNEPK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLPMPKPPNEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMPKPPNEA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMPKPPNEA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMPKPPNEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BHMNODABIFF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMPKPPNEA_BHMNODABIFF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLPMPKPPNEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
