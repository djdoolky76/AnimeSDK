#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHKOHGHNKPO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PPNLHHBEDLB_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x217B9CE0)
#define PPNLHHBEDLB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x217B9DF0)
#define PPNLHHBEDLB_FPJIFOOGNHA_OFFSET UNITYSDK_OFFSET(0x217BA030)
#define PPNLHHBEDLB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x217B9EF0)
#define PPNLHHBEDLB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x217BA170)
#define PPNLHHBEDLB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x217B9EE0)
#define PPNLHHBEDLB_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x217BA180)
#define PPNLHHBEDLB__CTOR_OFFSET UNITYSDK_OFFSET(0x217B9CD0)

inline static constexpr unsigned int PPNLHHBEDLB_TypeDefinitionIndex = 11007;

class PPNLHHBEDLB : public ::System::Object
{
public:
	::System::String* EFFAOOCLHJI; // 0x10
	::System::String* ENHCOEJKKFO; // 0x18
	::KHKOHGHNKPO PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MKABAPECNCL; // 0x40

	::System::Void _ctor(::KHKOHGHNKPO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KHKOHGHNKPO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPNLHHBEDLB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 FPJIFOOGNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_FPJIFOOGNHA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNLHHBEDLB_NOEDKOIKNKH_OFFSET))(this);
	}
};
