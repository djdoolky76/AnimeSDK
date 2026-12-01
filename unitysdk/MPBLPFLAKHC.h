#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBKFGMFIJON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPBLPFLAKHC_CCBKBDFEECG_OFFSET UNITYSDK_OFFSET(0x1E77B5C0)
#define MPBLPFLAKHC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E77B4C0)
#define MPBLPFLAKHC_FKEJLAHACKO_OFFSET UNITYSDK_OFFSET(0x1E77B380)
#define MPBLPFLAKHC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E77B890)
#define MPBLPFLAKHC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E77B5B0)
#define MPBLPFLAKHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E77B370)

inline static constexpr unsigned int MPBLPFLAKHC_TypeDefinitionIndex = 10870;

class MPBLPFLAKHC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KBKFGMFIJON PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* OGMENOKBJFP; // 0x28
	::System::Int32 PLDEBJDHMIN; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::KBKFGMFIJON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBKFGMFIJON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPBLPFLAKHC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FKEJLAHACKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLPFLAKHC_FKEJLAHACKO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLPFLAKHC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLPFLAKHC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCBKBDFEECG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBLPFLAKHC_CCBKBDFEECG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPBLPFLAKHC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
