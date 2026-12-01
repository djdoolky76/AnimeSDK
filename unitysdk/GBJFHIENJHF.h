#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHFOGJDNMFC.h"
#include "unitysdk/System/ValueType.h"

class HJPFDGBNBFB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class IBOAPHOGOGI_1;

#define GBJFHIENJHF_ALLAIKNIJHJ_OFFSET UNITYSDK_OFFSET(0xA15280)
#define GBJFHIENJHF_ECADGJNGKPD_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define GBJFHIENJHF_EIBOIJMDFNB_OFFSET UNITYSDK_OFFSET(0x38C830)
#define GBJFHIENJHF_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0xA15160)
#define GBJFHIENJHF_JPLHHJNLBFA_OFFSET UNITYSDK_OFFSET(0x210B5E30)
#define GBJFHIENJHF_NBFPKCGHGGP_OFFSET UNITYSDK_OFFSET(0xA15170)
#define GBJFHIENJHF_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0xA15220)

inline static constexpr unsigned int GBJFHIENJHF_TypeDefinitionIndex = 29613;

struct alignas(8) GBJFHIENJHF
{
	::System::UInt32 _MIOCAFLAOGA_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MHFOGJDNMFC>* MLAEGOAMEOF; // 0x18

	::System::UInt32 ECADGJNGKPD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJFHIENJHF_ECADGJNGKPD_OFFSET))(this);
	}

	::System::Void EIBOIJMDFNB(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GBJFHIENJHF_EIBOIJMDFNB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJFHIENJHF_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean NBFPKCGHGGP(::System::UInt32 HJCGMCBJIIM, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GBJFHIENJHF_NBFPKCGHGGP_OFFSET))(this, HJCGMCBJIIM, NPEBDKCKMOI);
	}

	::System::Void OOEFFNHLOAH(::HJPFDGBNBFB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::HJPFDGBNBFB*))((::PBYTE)hIl2Cpp + GBJFHIENJHF_OOEFFNHLOAH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void ALLAIKNIJHJ(::HJPFDGBNBFB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::HJPFDGBNBFB*))((::PBYTE)hIl2Cpp + GBJFHIENJHF_ALLAIKNIJHJ_OFFSET))(this, MDGNKOIMIDJ);
	}

	/*
	static ::GBJFHIENJHF JPLHHJNLBFA(::IBOAPHOGOGI_1<::GBJFHIENJHF>* EEGDMDMKKDP, ::System::UInt32 BBGAFPEIOHB)
	{
		return ((::GBJFHIENJHF(*)(::IBOAPHOGOGI_1<::GBJFHIENJHF>*, ::System::UInt32))((::PBYTE)hIl2Cpp + GBJFHIENJHF_JPLHHJNLBFA_OFFSET))(EEGDMDMKKDP, BBGAFPEIOHB);
	}
	*/
};
