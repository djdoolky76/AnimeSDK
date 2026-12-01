#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHHJIBHNHEI.h"
#include "unitysdk/MPFDLCHNIAJ.h"

class FKHBGEGAOLO;

#define DGLHABJDCJJ_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1043A9B0)
#define DGLHABJDCJJ_JMLNGCFJJJL_OFFSET UNITYSDK_OFFSET(0x1043B030)
#define DGLHABJDCJJ_OIEGIMIMECK_OFFSET UNITYSDK_OFFSET(0x1043AE30)
#define DGLHABJDCJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1043A9A0)

inline static constexpr unsigned int DGLHABJDCJJ_TypeDefinitionIndex = 58901;

class DGLHABJDCJJ : public ::CHHJIBHNHEI
{
public:
	::MPFDLCHNIAJ GFOFAHDHHGL; // 0x20

	::System::Void _ctor(::FKHBGEGAOLO* FAKOBNJCFFK, ::MPFDLCHNIAJ KPKFBAGOFCP)
	{
		return ((::System::Void(*)(::PVOID, ::FKHBGEGAOLO*, ::MPFDLCHNIAJ))((::PBYTE)hIl2Cpp + DGLHABJDCJJ__CTOR_OFFSET))(this, FAKOBNJCFFK, KPKFBAGOFCP);
	}

	::System::Void ICIGKKOPOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLHABJDCJJ_ICIGKKOPOGM_OFFSET))(this);
	}

	::System::Void OIEGIMIMECK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLHABJDCJJ_OIEGIMIMECK_OFFSET))(this);
	}

	::System::Void JMLNGCFJJJL(::System::Int32 PPGPOOKJKMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGLHABJDCJJ_JMLNGCFJJJL_OFFSET))(this, PPGPOOKJKMG);
	}
};
