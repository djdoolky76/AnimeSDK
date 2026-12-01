#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODOFJHEPFPE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKNBFDKMKLM_AMMLIEGBEBD_OFFSET UNITYSDK_OFFSET(0x17F913B0)
#define DKNBFDKMKLM_CIABKNPFGGE_OFFSET UNITYSDK_OFFSET(0x17F910E0)
#define DKNBFDKMKLM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F90FD0)
#define DKNBFDKMKLM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F910C0)
#define DKNBFDKMKLM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F910D0)
#define DKNBFDKMKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F90FC0)

inline static constexpr unsigned int DKNBFDKMKLM_TypeDefinitionIndex = 12285;

class DKNBFDKMKLM : public ::System::Object
{
public:
	::ODOFJHEPFPE PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GIEGPJDNPIC; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* NHPCPCLFMOI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::ODOFJHEPFPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ODOFJHEPFPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DKNBFDKMKLM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNBFDKMKLM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKNBFDKMKLM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNBFDKMKLM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CIABKNPFGGE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNBFDKMKLM_CIABKNPFGGE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AMMLIEGBEBD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNBFDKMKLM_AMMLIEGBEBD_OFFSET))(this);
	}
};
