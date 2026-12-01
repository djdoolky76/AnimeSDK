#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMOAOJFIBCC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AMDBEELDGFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15278340)
#define AMDBEELDGFA_FACJKGKAHKJ_OFFSET UNITYSDK_OFFSET(0x152781E0)
#define AMDBEELDGFA_FOCNPDPJEPN_OFFSET UNITYSDK_OFFSET(0x15278430)
#define AMDBEELDGFA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x152787A0)
#define AMDBEELDGFA_GLEPIEIEFBL_OFFSET UNITYSDK_OFFSET(0x15278A30)
#define AMDBEELDGFA_HCIHDOMBIMI_OFFSET UNITYSDK_OFFSET(0x152788E0)
#define AMDBEELDGFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15278790)
#define AMDBEELDGFA_KHONEMANIJH_OFFSET UNITYSDK_OFFSET(0x15278540)
#define AMDBEELDGFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15278A20)
#define AMDBEELDGFA_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x15278680)
#define AMDBEELDGFA__CTOR_OFFSET UNITYSDK_OFFSET(0x152781D0)

inline static constexpr unsigned int AMDBEELDGFA_TypeDefinitionIndex = 11168;

class AMDBEELDGFA : public ::System::Object
{
public:
	::MMOAOJFIBCC PCKGGOHFLAO; // 0x10
	::System::String* IODHLANLPEN; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* IHBJBKACGFJ; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 HDFNFJMGICC; // 0x3C
	::System::Int32 DDNCONBBJLG; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean IPCPACNBBHK; // 0x46
	::System::Byte FAENICJPIJI; // 0x47
	::System::Int32 BMLKJBKDLGN; // 0x48

	::System::Void _ctor(::MMOAOJFIBCC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MMOAOJFIBCC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMDBEELDGFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean FACJKGKAHKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_FACJKGKAHKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FOCNPDPJEPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_FOCNPDPJEPN_OFFSET))(this);
	}

	::System::Int32 KHONEMANIJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_KHONEMANIJH_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMDBEELDGFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 HCIHDOMBIMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_HCIHDOMBIMI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GLEPIEIEFBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBEELDGFA_GLEPIEIEFBL_OFFSET))(this);
	}
};
