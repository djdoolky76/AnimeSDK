#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JONHOIIOJBP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DOIJLGCODJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F936E0)
#define DOIJLGCODJG_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x17F935D0)
#define DOIJLGCODJG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17F93480)
#define DOIJLGCODJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F935C0)
#define DOIJLGCODJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F937D0)
#define DOIJLGCODJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F93470)

inline static constexpr unsigned int DOIJLGCODJG_TypeDefinitionIndex = 12202;

class DOIJLGCODJG : public ::System::Object
{
public:
	::JONHOIIOJBP PCKGGOHFLAO; // 0x10
	::System::String* MCOEKOPCLHN; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::JONHOIIOJBP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JONHOIIOJBP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DOIJLGCODJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIJLGCODJG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOIJLGCODJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIJLGCODJG_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIJLGCODJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIJLGCODJG_LHFANFEPJHL_OFFSET))(this);
	}
};
