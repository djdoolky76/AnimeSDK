#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJAMDIGIAMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JGFBCLEBKLO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x178229F0)
#define JGFBCLEBKLO_ELKGNIACIEO_OFFSET UNITYSDK_OFFSET(0x178228D0)
#define JGFBCLEBKLO_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x17822500)
#define JGFBCLEBKLO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17822640)
#define JGFBCLEBKLO_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x178223C0)
#define JGFBCLEBKLO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17822780)
#define JGFBCLEBKLO_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17822790)
#define JGFBCLEBKLO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x178229E0)
#define JGFBCLEBKLO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x178222B0)
#define JGFBCLEBKLO__CTOR_OFFSET UNITYSDK_OFFSET(0x178222A0)

inline static constexpr unsigned int JGFBCLEBKLO_TypeDefinitionIndex = 9448;

class JGFBCLEBKLO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GDGCOMIIBLF; // 0x18
	::KJAMDIGIAMB PCKGGOHFLAO; // 0x20
	::System::String* IHBJBKACGFJ; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 BMILGDAFPLN; // 0x3C
	::System::Int32 KDONCMPMEJO; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 DGOHEMAHCHJ; // 0x48

	::System::Void _ctor(::KJAMDIGIAMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJAMDIGIAMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGFBCLEBKLO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::String* ELKGNIACIEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_ELKGNIACIEO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBCLEBKLO_DJOBENINBLG_OFFSET))(this);
	}
};
