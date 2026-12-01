#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPKKDLOJEMO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPLAPEONNFC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F85D90)
#define CPLAPEONNFC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F86160)
#define CPLAPEONNFC_IFBLGMALFPA_OFFSET UNITYSDK_OFFSET(0x17F86170)
#define CPLAPEONNFC_JHLKBHNFFFF_OFFSET UNITYSDK_OFFSET(0x17F85E90)
#define CPLAPEONNFC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F85E80)
#define CPLAPEONNFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F85D80)

inline static constexpr unsigned int CPLAPEONNFC_TypeDefinitionIndex = 11609;

class CPLAPEONNFC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BMHHPPGMLND; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* NJCANJAAGGC; // 0x20
	::DPKKDLOJEMO PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::DPKKDLOJEMO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPKKDLOJEMO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPLAPEONNFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLAPEONNFC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLAPEONNFC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JHLKBHNFFFF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLAPEONNFC_JHLKBHNFFFF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPLAPEONNFC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IFBLGMALFPA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLAPEONNFC_IFBLGMALFPA_OFFSET))(this);
	}
};
