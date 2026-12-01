#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNHALCIEADO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AOICGAGGONA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CDA220)
#define AOICGAGGONA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CDA460)
#define AOICGAGGONA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CDA210)
#define AOICGAGGONA_JNHNJEBKABE_OFFSET UNITYSDK_OFFSET(0x16CDA320)
#define AOICGAGGONA_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x16CDA0D0)
#define AOICGAGGONA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16CD9FC0)
#define AOICGAGGONA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CDA310)
#define AOICGAGGONA__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD9FB0)

inline static constexpr unsigned int AOICGAGGONA_TypeDefinitionIndex = 10116;

class AOICGAGGONA : public ::System::Object
{
public:
	::System::String* HAGHFGEEDHH; // 0x10
	::System::String* IMMKLCEOOEF; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::System::String* HCGGKAJNPMP; // 0x30
	::LNHALCIEADO PCKGGOHFLAO; // 0x38
	::System::Int32 JELAPJJPAAI; // 0x48
	::System::Int32 KLCMDAHEDAB; // 0x4C
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x54
	::System::Byte FAENICJPIJI; // 0x55
	::System::Byte IBBLKMJBGBE; // 0x56

	::System::Void _ctor(::LNHALCIEADO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNHALCIEADO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOICGAGGONA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AOICGAGGONA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JNHNJEBKABE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_JNHNJEBKABE_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOICGAGGONA_GCBPCEEKCKB_OFFSET))(this);
	}
};
