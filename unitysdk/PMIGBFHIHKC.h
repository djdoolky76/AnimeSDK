#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHFDFDNMBND.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMIGBFHIHKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F735510)
#define PMIGBFHIHKC_DLJDHCCJKAO_OFFSET UNITYSDK_OFFSET(0x1F735230)
#define PMIGBFHIHKC_ENMFGMBKPHO_OFFSET UNITYSDK_OFFSET(0x1F734F60)
#define PMIGBFHIHKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F735500)
#define PMIGBFHIHKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F735600)
#define PMIGBFHIHKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F734F50)

inline static constexpr unsigned int PMIGBFHIHKC_TypeDefinitionIndex = 13001;

class PMIGBFHIHKC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JJGENOAGCIH; // 0x10
	::CHFDFDNMBND PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HCMOGOEBMNM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::CHFDFDNMBND PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHFDFDNMBND, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMIGBFHIHKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ENMFGMBKPHO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIGBFHIHKC_ENMFGMBKPHO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DLJDHCCJKAO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIGBFHIHKC_DLJDHCCJKAO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMIGBFHIHKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIGBFHIHKC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIGBFHIHKC_LHFANFEPJHL_OFFSET))(this);
	}
};
