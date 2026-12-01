#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKFMALLDEGC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CBHFMEFCBNI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15348390)
#define CBHFMEFCBNI_DPCMFDJGNEM_OFFSET UNITYSDK_OFFSET(0x15347DA0)
#define CBHFMEFCBNI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15347EE0)
#define CBHFMEFCBNI_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x15347C90)
#define CBHFMEFCBNI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x15347B70)
#define CBHFMEFCBNI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15347C80)
#define CBHFMEFCBNI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15348020)
#define CBHFMEFCBNI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15348130)
#define CBHFMEFCBNI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15348140)
#define CBHFMEFCBNI_ONDLKPIOGKP_OFFSET UNITYSDK_OFFSET(0x15348280)
#define CBHFMEFCBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x15347B60)

inline static constexpr unsigned int CBHFMEFCBNI_TypeDefinitionIndex = 10638;

class CBHFMEFCBNI : public ::System::Object
{
public:
	::GKFMALLDEGC PCKGGOHFLAO; // 0x10
	::System::String* HCGGKAJNPMP; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::System::String* KOLKIHNNOHD; // 0x30
	::System::String* IKDMCBCGEPC; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::String* HAGHFGEEDHH; // 0x48
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Int32 APMGIHONOBP; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x58
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x59
	::System::Byte FAENICJPIJI; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x5C

	::System::Void _ctor(::GKFMALLDEGC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKFMALLDEGC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBHFMEFCBNI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_GCELPMEDENF_OFFSET))(this);
	}

	::System::Int32 DPCMFDJGNEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_DPCMFDJGNEM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* ONDLKPIOGKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_ONDLKPIOGKP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHFMEFCBNI_DJOBENINBLG_OFFSET))(this);
	}
};
