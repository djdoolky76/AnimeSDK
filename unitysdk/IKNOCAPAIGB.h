#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOJPLANCLFP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IKNOCAPAIGB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158B7850)
#define IKNOCAPAIGB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x158B7A80)
#define IKNOCAPAIGB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158B7710)
#define IKNOCAPAIGB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158B74B0)
#define IKNOCAPAIGB_KODIMLFNIKC_OFFSET UNITYSDK_OFFSET(0x158B7370)
#define IKNOCAPAIGB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158B7360)
#define IKNOCAPAIGB_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x158B7600)
#define IKNOCAPAIGB_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x158B7940)
#define IKNOCAPAIGB_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x158B74C0)
#define IKNOCAPAIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x158B7350)

inline static constexpr unsigned int IKNOCAPAIGB_TypeDefinitionIndex = 12203;

class IKNOCAPAIGB : public ::System::Object
{
public:
	::DOJPLANCLFP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* DMPBPEFBKEO; // 0x28
	::System::Int32 HGGBABKMOMP; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Int32 AEEHIJOGEJP; // 0x3C
	::System::Int32 AOMIAOLIHLK; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44

	::System::Void _ctor(::DOJPLANCLFP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DOJPLANCLFP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IKNOCAPAIGB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KODIMLFNIKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_KODIMLFNIKC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNOCAPAIGB_ELNBPOACCMK_OFFSET))(this);
	}
};
