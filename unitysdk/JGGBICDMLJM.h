#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/IANICNCEMML_LIHHLECBDBO.h"

#define JGGBICDMLJM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1A096BD0)
#define JGGBICDMLJM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1A096C60)
#define JGGBICDMLJM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A096CF0)
#define JGGBICDMLJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A096B50)
#define JGGBICDMLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A096BC0)

inline static constexpr unsigned int JGGBICDMLJM_TypeDefinitionIndex = 91859;

class JGGBICDMLJM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5C; // 0x0
	::System::Boolean PAOHPMIGEBN; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single BAKDIKFOLON; // 0x24
	::System::Single DPJCEOPPMCA; // 0x28
	::System::UInt32 DAOPNPALNBM; // 0x2C
	::IANICNCEMML_LIHHLECBDBO GLDNLMMMEBN; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGGBICDMLJM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBICDMLJM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBICDMLJM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBICDMLJM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 PLFHJGJKELH, ::System::Single BAKDIKFOLON, ::System::Single DPJCEOPPMCA, ::System::Boolean CFHKOJHOEEI, ::IANICNCEMML_LIHHLECBDBO BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, ::IANICNCEMML_LIHHLECBDBO))((::PBYTE)hIl2Cpp + JGGBICDMLJM_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, PLFHJGJKELH, BAKDIKFOLON, DPJCEOPPMCA, CFHKOJHOEEI, BAOFJNDGGCL);
	}
};
