#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class HMKJKADCNIC;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define HMKJKADCNIC_GOJGKIPEKEE_DHCFBEEFDGJ_OFFSET UNITYSDK_OFFSET(0x188DA4A0)
#define HMKJKADCNIC_GOJGKIPEKEE__CTOR_OFFSET UNITYSDK_OFFSET(0x188DA490)

inline static constexpr unsigned int HMKJKADCNIC_GOJGKIPEKEE_TypeDefinitionIndex = 60304;

class HMKJKADCNIC_GOJGKIPEKEE : public ::System::Object
{
public:
	::MoleMole::UIZenkovItemInfoWidgetController_Context* IPLFPALKGGO; // 0x10
	::HMKJKADCNIC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GOJGKIPEKEE__CTOR_OFFSET))(this);
	}

	::System::Void DHCFBEEFDGJ(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GOJGKIPEKEE_DHCFBEEFDGJ_OFFSET))(this, DCFGPKLKLCF);
	}
};
