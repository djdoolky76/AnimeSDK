#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFFNDCKIOM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MCAJODMNLFA_CDNPMJJBMKC_OFFSET UNITYSDK_OFFSET(0x1E7A0B80)
#define MCAJODMNLFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7A0A90)
#define MCAJODMNLFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7A0A80)
#define MCAJODMNLFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7A0A70)
#define MCAJODMNLFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A0A60)

inline static constexpr unsigned int MCAJODMNLFA_TypeDefinitionIndex = 13786;

class MCAJODMNLFA : public ::System::Object
{
public:
	::IFFFNDCKIOM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 INLCGGDMOGG; // 0x2C

	::System::Void _ctor(::IFFFNDCKIOM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFFFNDCKIOM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MCAJODMNLFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCAJODMNLFA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MCAJODMNLFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCAJODMNLFA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CDNPMJJBMKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCAJODMNLFA_CDNPMJJBMKC_OFFSET))(this);
	}
};
