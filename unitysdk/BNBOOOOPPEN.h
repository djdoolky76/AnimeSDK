#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNBOOOOPPEN_CGJCBDIGDAG.h"
#include "unitysdk/PNGGALEEBEP.h"

class JLIBOFFOHNO;

#define BNBOOOOPPEN_CLPPNGEFEJM_OFFSET UNITYSDK_OFFSET(0x142225C0)
#define BNBOOOOPPEN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x14222300)
#define BNBOOOOPPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x142222E0)

inline static constexpr unsigned int BNBOOOOPPEN_TypeDefinitionIndex = 86642;

class BNBOOOOPPEN : public ::PNGGALEEBEP
{
public:
	::System::Boolean KKIJJFANFKO; // 0x28
	::System::Boolean BKGFJNFJMII; // 0x29
	::System::Byte _padding0[0x2];
	::BNBOOOOPPEN_CGJCBDIGDAG AIAMGHJIOMI; // 0x2C

	::System::Void _ctor(::JLIBOFFOHNO* EGAHKMECKAC, ::System::Boolean KKIJJFANFKO, ::BNBOOOOPPEN_CGJCBDIGDAG AIAMGHJIOMI, ::System::Boolean BKGFJNFJMII)
	{
		return ((::System::Void(*)(::PVOID, ::JLIBOFFOHNO*, ::System::Boolean, ::BNBOOOOPPEN_CGJCBDIGDAG, ::System::Boolean))((::PBYTE)hIl2Cpp + BNBOOOOPPEN__CTOR_OFFSET))(this, EGAHKMECKAC, KKIJJFANFKO, AIAMGHJIOMI, BKGFJNFJMII);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBOOOOPPEN_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void CLPPNGEFEJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBOOOOPPEN_CLPPNGEFEJM_OFFSET))(this);
	}
};
