#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBJMHCAJIDB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LCLAOFFEBMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17722A90)
#define LCLAOFFEBMJ_ENAAPDILENL_OFFSET UNITYSDK_OFFSET(0x17722E10)
#define LCLAOFFEBMJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17722CD0)
#define LCLAOFFEBMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17722CC0)
#define LCLAOFFEBMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17722F20)
#define LCLAOFFEBMJ_LJCPEEJBBGK_OFFSET UNITYSDK_OFFSET(0x17722B80)
#define LCLAOFFEBMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17722A80)

inline static constexpr unsigned int LCLAOFFEBMJ_TypeDefinitionIndex = 16933;

class LCLAOFFEBMJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IBJMHCAJIDB PCKGGOHFLAO; // 0x18
	::System::String* NABNMPPOGOK; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 HODPFEHDKNJ; // 0x38

	::System::Void _ctor(::IBJMHCAJIDB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBJMHCAJIDB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LJCPEEJBBGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_LJCPEEJBBGK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* ENAAPDILENL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_ENAAPDILENL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLAOFFEBMJ_LHFANFEPJHL_OFFSET))(this);
	}
};
