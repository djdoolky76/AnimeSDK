#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHNFMNMOIO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EGIHMLDNELE_BLIGIELHLCI_OFFSET UNITYSDK_OFFSET(0x145AA780)
#define EGIHMLDNELE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145AAC10)
#define EGIHMLDNELE_DLDHJDLIIJC_OFFSET UNITYSDK_OFFSET(0x145AA530)
#define EGIHMLDNELE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x145AA9B0)
#define EGIHMLDNELE_HAPFPGKKLON_OFFSET UNITYSDK_OFFSET(0x145AA8A0)
#define EGIHMLDNELE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145AA890)
#define EGIHMLDNELE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x145AA420)
#define EGIHMLDNELE_LBGILKDNOOL_OFFSET UNITYSDK_OFFSET(0x145AA670)
#define EGIHMLDNELE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145AAC00)
#define EGIHMLDNELE_PLLBDKFJLAM_OFFSET UNITYSDK_OFFSET(0x145AAAF0)
#define EGIHMLDNELE__CTOR_OFFSET UNITYSDK_OFFSET(0x145AA410)

inline static constexpr unsigned int EGIHMLDNELE_TypeDefinitionIndex = 16818;

class EGIHMLDNELE : public ::System::Object
{
public:
	::System::String* EBIAADANONM; // 0x10
	::System::String* MIHEBACHGEM; // 0x18
	::System::String* MEPGBJFODGE; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::System::String* CCNDPNLFDPF; // 0x30
	::System::String* OIAMJEDBHEB; // 0x38
	::System::String* NLJNMOKACHB; // 0x40
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x48
	::IBHNFMNMOIO PCKGGOHFLAO; // 0x50
	::System::String* HAGHFGEEDHH; // 0x60
	::System::String* PMGADIPCPKF; // 0x68
	::System::Byte NALJFKDIGOE; // 0x70
	::System::Byte _padding0[0x3];
	::System::Int32 AAPBIKHBECG; // 0x74
	::System::Byte FAENICJPIJI; // 0x78
	::System::Boolean KCGBBGBCOIA; // 0x79
	::System::Byte IBBLKMJBGBE; // 0x7A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x7B
	::System::Int32 MKBOALJNGDB; // 0x7C

	::System::Void _ctor(::IBHNFMNMOIO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBHNFMNMOIO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EGIHMLDNELE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 DLDHJDLIIJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_DLDHJDLIIJC_OFFSET))(this);
	}

	::System::String* LBGILKDNOOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_LBGILKDNOOL_OFFSET))(this);
	}

	::System::String* BLIGIELHLCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_BLIGIELHLCI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EGIHMLDNELE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HAPFPGKKLON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_HAPFPGKKLON_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* PLLBDKFJLAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_PLLBDKFJLAM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHMLDNELE_DJOBENINBLG_OFFSET))(this);
	}
};
