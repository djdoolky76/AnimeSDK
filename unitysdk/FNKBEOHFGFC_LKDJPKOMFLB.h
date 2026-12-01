#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

class HAEJPHJBOKG;

#define FNKBEOHFGFC_LKDJPKOMFLB_EIACGIJLIIK_OFFSET UNITYSDK_OFFSET(0x17EE5700)
#define FNKBEOHFGFC_LKDJPKOMFLB_HNKKIOPNHLL_OFFSET UNITYSDK_OFFSET(0x17EE5720)
#define FNKBEOHFGFC_LKDJPKOMFLB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE56F0)

inline static constexpr unsigned int FNKBEOHFGFC_LKDJPKOMFLB_TypeDefinitionIndex = 39610;

class FNKBEOHFGFC_LKDJPKOMFLB : public ::System::Object
{
public:
	::Share::EAvatarSkillType AJCMKGELHAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_LKDJPKOMFLB__CTOR_OFFSET))(this);
	}

	::System::Boolean EIACGIJLIIK(::HAEJPHJBOKG* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAEJPHJBOKG*))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_LKDJPKOMFLB_EIACGIJLIIK_OFFSET))(this, PCFDCCAFEGO);
	}

	::System::Boolean HNKKIOPNHLL(::HAEJPHJBOKG* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAEJPHJBOKG*))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_LKDJPKOMFLB_HNKKIOPNHLL_OFFSET))(this, PCFDCCAFEGO);
	}
};
