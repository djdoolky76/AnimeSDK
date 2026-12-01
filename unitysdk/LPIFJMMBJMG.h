#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"

#define LPIFJMMBJMG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14DCC9A0)
#define LPIFJMMBJMG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14DCCA30)
#define LPIFJMMBJMG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14DCCAC0)
#define LPIFJMMBJMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DCC920)
#define LPIFJMMBJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCC990)

inline static constexpr unsigned int LPIFJMMBJMG_TypeDefinitionIndex = 49722;

class LPIFJMMBJMG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9C; // 0x0
	::System::UInt32 IADGPBCJLIA; // 0x20
	::FJGDKDODDHD KMOPJDAOPLO; // 0x24
	::System::UInt32 IBGGENGHPEI; // 0x28
	::MoleMole::Config::AidAttackType OENJDFGJIND; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPIFJMMBJMG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIFJMMBJMG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIFJMMBJMG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIFJMMBJMG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 IADGPBCJLIA, ::System::UInt32 IBGGENGHPEI, ::FJGDKDODDHD JIBBNFCJEJB, ::MoleMole::Config::AidAttackType CCFIEEEMJLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::FJGDKDODDHD, ::MoleMole::Config::AidAttackType))((::PBYTE)hIl2Cpp + LPIFJMMBJMG_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, IADGPBCJLIA, IBGGENGHPEI, JIBBNFCJEJB, CCFIEEEMJLM);
	}
};
