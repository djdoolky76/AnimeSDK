#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFCNDMAIAAG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BJBHCEGNHBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185F43F0)
#define BJBHCEGNHBH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x185F45F0)
#define BJBHCEGNHBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185F43E0)
#define BJBHCEGNHBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185F4730)
#define BJBHCEGNHBH_OCGFCGDEKKP_OFFSET UNITYSDK_OFFSET(0x185F44E0)
#define BJBHCEGNHBH__CTOR_OFFSET UNITYSDK_OFFSET(0x185F43D0)

inline static constexpr unsigned int BJBHCEGNHBH_TypeDefinitionIndex = 15320;

class BJBHCEGNHBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JFCNDMAIAAG PCKGGOHFLAO; // 0x18
	::System::String* JIBAFHNKDFP; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::JFCNDMAIAAG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFCNDMAIAAG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJBHCEGNHBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJBHCEGNHBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBHCEGNHBH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OCGFCGDEKKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBHCEGNHBH_OCGFCGDEKKP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBHCEGNHBH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBHCEGNHBH_LHFANFEPJHL_OFFSET))(this);
	}
};
