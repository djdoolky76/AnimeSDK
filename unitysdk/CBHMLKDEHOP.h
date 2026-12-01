#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFMAHMIGHKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBHMLKDEHOP_BPADFKKFLPC_OFFSET UNITYSDK_OFFSET(0x17ADB7D0)
#define CBHMLKDEHOP_COCBLHCPLNK_OFFSET UNITYSDK_OFFSET(0x17ADB410)
#define CBHMLKDEHOP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17ADB6E0)
#define CBHMLKDEHOP_FPGJNGGGMID_OFFSET UNITYSDK_OFFSET(0x17ADBCC0)
#define CBHMLKDEHOP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17ADB910)
#define CBHMLKDEHOP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17ADBCB0)
#define CBHMLKDEHOP_IFJBNHFEFEB_OFFSET UNITYSDK_OFFSET(0x17ADBA50)
#define CBHMLKDEHOP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17ADBCA0)
#define CBHMLKDEHOP_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x17ADBB60)
#define CBHMLKDEHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADB400)

inline static constexpr unsigned int CBHMLKDEHOP_TypeDefinitionIndex = 16338;

class CBHMLKDEHOP : public ::System::Object
{
public:
	::IFMAHMIGHKF PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* OMBEAAJJLOP; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MLFHLHONMHN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* OINJMEGNCNA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MKABAPECNCL; // 0x44
	::System::Int32 FIDJAFPMGJA; // 0x48
	::System::Int32 EENGOALNMFH; // 0x4C
	::System::Int32 MKBOALJNGDB; // 0x50

	::System::Void _ctor(::IFMAHMIGHKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFMAHMIGHKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBHMLKDEHOP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* COCBLHCPLNK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_COCBLHCPLNK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 BPADFKKFLPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_BPADFKKFLPC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* IFJBNHFEFEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_IFJBNHFEFEB_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* FPGJNGGGMID()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHMLKDEHOP_FPGJNGGGMID_OFFSET))(this);
	}
};
