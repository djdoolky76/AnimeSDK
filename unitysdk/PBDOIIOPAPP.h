#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KABJFOLBKBJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PBDOIIOPAPP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7C44F0)
#define PBDOIIOPAPP_FFPLNNALHPG_OFFSET UNITYSDK_OFFSET(0x1E7C45F0)
#define PBDOIIOPAPP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7C45E0)
#define PBDOIIOPAPP_HPIBCGNONIF_OFFSET UNITYSDK_OFFSET(0x1E7C4730)
#define PBDOIIOPAPP_LANBHMKNHKK_OFFSET UNITYSDK_OFFSET(0x1E7C4990)
#define PBDOIIOPAPP_LBJCOOLBJKJ_OFFSET UNITYSDK_OFFSET(0x1E7C43E0)
#define PBDOIIOPAPP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7C4840)
#define PBDOIIOPAPP_LKDPFKDBFKJ_OFFSET UNITYSDK_OFFSET(0x1E7C4850)
#define PBDOIIOPAPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C43D0)

inline static constexpr unsigned int PBDOIIOPAPP_TypeDefinitionIndex = 12117;

class PBDOIIOPAPP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GFEHHBHOAOC; // 0x18
	::KABJFOLBKBJ PCKGGOHFLAO; // 0x20
	::System::String* MCBCHHKJBEG; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 LCHDIEPHHIK; // 0x3C
	::System::Int32 AEFNBDJLDIH; // 0x40
	::System::Int32 DIGMJBEGIHD; // 0x44

	::System::Void _ctor(::KABJFOLBKBJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KABJFOLBKBJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBDOIIOPAPP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LBJCOOLBJKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_LBJCOOLBJKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FFPLNNALHPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_FFPLNNALHPG_OFFSET))(this);
	}

	::System::String* HPIBCGNONIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_HPIBCGNONIF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LKDPFKDBFKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_LKDPFKDBFKJ_OFFSET))(this);
	}

	::System::Int32 LANBHMKNHKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDOIIOPAPP_LANBHMKNHKK_OFFSET))(this);
	}
};
