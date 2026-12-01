#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKHPKMHOIJL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKJHEIKLCDH_CAJPIBOLHAG_OFFSET UNITYSDK_OFFSET(0x1BB6C470)
#define KKJHEIKLCDH_CILIDFHLHAP_OFFSET UNITYSDK_OFFSET(0x1BB6C0A0)
#define KKJHEIKLCDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB6C380)
#define KKJHEIKLCDH_EIKLMIDMJEO_OFFSET UNITYSDK_OFFSET(0x1BB6C580)
#define KKJHEIKLCDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB6C370)
#define KKJHEIKLCDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB6C090)
#define KKJHEIKLCDH_LPIFPFNPJPD_OFFSET UNITYSDK_OFFSET(0x1BB6C850)
#define KKJHEIKLCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB6C080)

inline static constexpr unsigned int KKJHEIKLCDH_TypeDefinitionIndex = 10449;

class KKJHEIKLCDH : public ::System::Object
{
public:
	::System::String* LLIHPHHLAGG; // 0x10
	::MKHPKMHOIJL PCKGGOHFLAO; // 0x18
	::System::String* MHBMOAOPNOB; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* KPPGHKBJAFE; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* FFNCMLONBIM; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::MKHPKMHOIJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKHPKMHOIJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KKJHEIKLCDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CILIDFHLHAP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_CILIDFHLHAP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CAJPIBOLHAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_CAJPIBOLHAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EIKLMIDMJEO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_EIKLMIDMJEO_OFFSET))(this);
	}

	::System::String* LPIFPFNPJPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJHEIKLCDH_LPIFPFNPJPD_OFFSET))(this);
	}
};
