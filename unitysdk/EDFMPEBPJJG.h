#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMMFEFOOMNL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDFMPEBPJJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798A100)
#define EDFMPEBPJJG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17989CE0)
#define EDFMPEBPJJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17989E20)
#define EDFMPEBPJJG_HMAAIOEGMHD_OFFSET UNITYSDK_OFFSET(0x1798A200)
#define EDFMPEBPJJG_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x17989E30)
#define EDFMPEBPJJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798A1F0)
#define EDFMPEBPJJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17989CD0)

inline static constexpr unsigned int EDFMPEBPJJG_TypeDefinitionIndex = 11228;

class EDFMPEBPJJG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* PILOAIBEAOG; // 0x18
	::DMMFEFOOMNL PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* PALBHNMGNPN; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::DMMFEFOOMNL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMMFEFOOMNL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDFMPEBPJJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ICEABOBDOHD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HMAAIOEGMHD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFMPEBPJJG_HMAAIOEGMHD_OFFSET))(this);
	}
};
