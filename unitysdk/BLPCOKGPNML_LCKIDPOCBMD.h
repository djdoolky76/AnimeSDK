#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLPCOKGPNML;
namespace System { class Action; }

#define BLPCOKGPNML_LCKIDPOCBMD_HAPPCJPKLOA_OFFSET UNITYSDK_OFFSET(0x177B6C80)
#define BLPCOKGPNML_LCKIDPOCBMD_JBINEKHMHBM_OFFSET UNITYSDK_OFFSET(0x177B69D0)
#define BLPCOKGPNML_LCKIDPOCBMD_PPPIIPEOCLC_OFFSET UNITYSDK_OFFSET(0x177B69C0)
#define BLPCOKGPNML_LCKIDPOCBMD__CTOR_OFFSET UNITYSDK_OFFSET(0x177B69B0)

inline static constexpr unsigned int BLPCOKGPNML_LCKIDPOCBMD_TypeDefinitionIndex = 63290;

class BLPCOKGPNML_LCKIDPOCBMD : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::BLPCOKGPNML* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPCOKGPNML_LCKIDPOCBMD__CTOR_OFFSET))(this);
	}

	::System::Void PPPIIPEOCLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPCOKGPNML_LCKIDPOCBMD_PPPIIPEOCLC_OFFSET))(this);
	}

	::System::Void HAPPCJPKLOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPCOKGPNML_LCKIDPOCBMD_HAPPCJPKLOA_OFFSET))(this);
	}

	::System::Void JBINEKHMHBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPCOKGPNML_LCKIDPOCBMD_JBINEKHMHBM_OFFSET))(this);
	}
};
