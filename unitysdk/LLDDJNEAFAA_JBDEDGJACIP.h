#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLDDJNEAFAA;
namespace System { class Action; }

#define LLDDJNEAFAA_JBDEDGJACIP_AGPLOGNMHMJ_OFFSET UNITYSDK_OFFSET(0x15D98190)
#define LLDDJNEAFAA_JBDEDGJACIP_JBINEKHMHBM_OFFSET UNITYSDK_OFFSET(0x15D97EE0)
#define LLDDJNEAFAA_JBDEDGJACIP_PPPIIPEOCLC_OFFSET UNITYSDK_OFFSET(0x15D97ED0)
#define LLDDJNEAFAA_JBDEDGJACIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D97EC0)

inline static constexpr unsigned int LLDDJNEAFAA_JBDEDGJACIP_TypeDefinitionIndex = 48546;

class LLDDJNEAFAA_JBDEDGJACIP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::LLDDJNEAFAA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDDJNEAFAA_JBDEDGJACIP__CTOR_OFFSET))(this);
	}

	::System::Void PPPIIPEOCLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDDJNEAFAA_JBDEDGJACIP_PPPIIPEOCLC_OFFSET))(this);
	}

	::System::Void AGPLOGNMHMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDDJNEAFAA_JBDEDGJACIP_AGPLOGNMHMJ_OFFSET))(this);
	}

	::System::Void JBINEKHMHBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDDJNEAFAA_JBDEDGJACIP_JBINEKHMHBM_OFFSET))(this);
	}
};
