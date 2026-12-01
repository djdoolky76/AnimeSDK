#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBKNGDHECOD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFCNBGCGIJC_CKFNEDKJPOC_OFFSET UNITYSDK_OFFSET(0x190D28E0)
#define FFCNBGCGIJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190D27D0)
#define FFCNBGCGIJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190D28D0)
#define FFCNBGCGIJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190D28C0)
#define FFCNBGCGIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x190D27C0)

inline static constexpr unsigned int FFCNBGCGIJC_TypeDefinitionIndex = 16287;

class FFCNBGCGIJC : public ::System::Object
{
public:
	::KBKNGDHECOD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* NHEFEBJJLHF; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KBKNGDHECOD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBKNGDHECOD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFCNBGCGIJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCNBGCGIJC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCNBGCGIJC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFCNBGCGIJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CKFNEDKJPOC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCNBGCGIJC_CKFNEDKJPOC_OFFSET))(this);
	}
};
