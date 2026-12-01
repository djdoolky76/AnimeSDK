#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPICJDOCNAA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LAMAELMMGBK_DGAHOMGLOJA_OFFSET UNITYSDK_OFFSET(0x1457D330)
#define LAMAELMMGBK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1457D130)
#define LAMAELMMGBK_FAPKDGBNDEG_OFFSET UNITYSDK_OFFSET(0x1457CDB0)
#define LAMAELMMGBK_FDGPIANKAJG_OFFSET UNITYSDK_OFFSET(0x1457D220)
#define LAMAELMMGBK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1457D110)
#define LAMAELMMGBK_LCBCMNIOKOM_OFFSET UNITYSDK_OFFSET(0x1457CEC0)
#define LAMAELMMGBK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1457D120)
#define LAMAELMMGBK_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1457CFD0)
#define LAMAELMMGBK_NKCNJEHGDOB_OFFSET UNITYSDK_OFFSET(0x1457D470)
#define LAMAELMMGBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1457CDA0)

inline static constexpr unsigned int LAMAELMMGBK_TypeDefinitionIndex = 12328;

class LAMAELMMGBK : public ::System::Object
{
public:
	::System::String* HMFFGMKDNAI; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* JGOHBLNFHAO; // 0x20
	::System::String* NDAGFDBNCHC; // 0x28
	::NPICJDOCNAA PCKGGOHFLAO; // 0x30
	::System::Int32 NJIOIGALGHN; // 0x40
	::System::Int32 BMEPBHHFEOP; // 0x44
	::System::Byte NALJFKDIGOE; // 0x48
	::System::Byte MLANCIGJCLN; // 0x49
	::System::Byte _padding0[0x2];
	::System::Int32 KDNCKDOLMGH; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte KPBGKIKMIKC; // 0x52

	::System::Void _ctor(::NPICJDOCNAA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPICJDOCNAA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LAMAELMMGBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FAPKDGBNDEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_FAPKDGBNDEG_OFFSET))(this);
	}

	::System::String* LCBCMNIOKOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_LCBCMNIOKOM_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAMAELMMGBK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FDGPIANKAJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_FDGPIANKAJG_OFFSET))(this);
	}

	::System::Int32 DGAHOMGLOJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_DGAHOMGLOJA_OFFSET))(this);
	}

	::System::Int32 NKCNJEHGDOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMAELMMGBK_NKCNJEHGDOB_OFFSET))(this);
	}
};
