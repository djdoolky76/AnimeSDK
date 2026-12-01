#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLIJPKANIAB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NKIPLKMMJIG_CIMEMOKEFKM_OFFSET UNITYSDK_OFFSET(0x1D7FC050)
#define NKIPLKMMJIG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7FC410)
#define NKIPLKMMJIG_HBIEEDDOKAL_OFFSET UNITYSDK_OFFSET(0x1D7FC190)
#define NKIPLKMMJIG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7FBF00)
#define NKIPLKMMJIG_HMDHIPEHCPF_OFFSET UNITYSDK_OFFSET(0x1D7FC2D0)
#define NKIPLKMMJIG_JPCEJAJNJNL_OFFSET UNITYSDK_OFFSET(0x1D7FC510)
#define NKIPLKMMJIG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7FC500)
#define NKIPLKMMJIG_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x1D7FBF10)
#define NKIPLKMMJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7FBEF0)

inline static constexpr unsigned int NKIPLKMMJIG_TypeDefinitionIndex = 13317;

class NKIPLKMMJIG : public ::System::Object
{
public:
	::OLIJPKANIAB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 CDPLLFBFIPH; // 0x28
	::System::Int32 CKHLFMIFMLL; // 0x2C
	::System::Int32 PEAJEBCADLE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 BANMHFKJBNN; // 0x38
	::System::Int32 FANBDNLOJKA; // 0x3C

	::System::Void _ctor(::OLIJPKANIAB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLIJPKANIAB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKIPLKMMJIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_LKHKCMANPHA_OFFSET))(this);
	}

	::System::Int32 CIMEMOKEFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_CIMEMOKEFKM_OFFSET))(this);
	}

	::System::Int32 HBIEEDDOKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_HBIEEDDOKAL_OFFSET))(this);
	}

	::System::Int32 HMDHIPEHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_HMDHIPEHCPF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JPCEJAJNJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIPLKMMJIG_JPCEJAJNJNL_OFFSET))(this);
	}
};
