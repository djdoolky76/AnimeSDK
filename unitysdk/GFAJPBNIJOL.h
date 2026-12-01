#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPHKJKIPANC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GFAJPBNIJOL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188E4A60)
#define GFAJPBNIJOL_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x188E4C70)
#define GFAJPBNIJOL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x188E4D80)
#define GFAJPBNIJOL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x188E4B60)
#define GFAJPBNIJOL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188E4A50)
#define GFAJPBNIJOL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188E4B50)
#define GFAJPBNIJOL__CTOR_OFFSET UNITYSDK_OFFSET(0x188E4A40)

inline static constexpr unsigned int GFAJPBNIJOL_TypeDefinitionIndex = 15719;

class GFAJPBNIJOL : public ::System::Object
{
public:
	::System::String* MCOEKOPCLHN; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::EPHKJKIPANC PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::EPHKJKIPANC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EPHKJKIPANC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFAJPBNIJOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJPBNIJOL_GCBPCEEKCKB_OFFSET))(this);
	}
};
