#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFFBABIJIKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HBADIEMIOFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17809220)
#define HBADIEMIOFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x178090C0)
#define HBADIEMIOFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17809210)
#define HBADIEMIOFP_OGJIMLFAELN_OFFSET UNITYSDK_OFFSET(0x178090D0)
#define HBADIEMIOFP__CTOR_OFFSET UNITYSDK_OFFSET(0x178090B0)

inline static constexpr unsigned int HBADIEMIOFP_TypeDefinitionIndex = 17700;

class HBADIEMIOFP : public ::System::Object
{
public:
	::DFFBABIJIKB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 EHAJHBOBBEA; // 0x2C

	::System::Void _ctor(::DFFBABIJIKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DFFBABIJIKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HBADIEMIOFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBADIEMIOFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OGJIMLFAELN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBADIEMIOFP_OGJIMLFAELN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBADIEMIOFP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBADIEMIOFP_DJOBENINBLG_OFFSET))(this);
	}
};
