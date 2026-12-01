#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovBagPageController_LocalBangkovItemInfo.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class GGHGAAEGOAM;

#define GGHGAAEGOAM_HONNAMOIFFF_NOEEOLHLOPN_OFFSET UNITYSDK_OFFSET(0x13A09B70)
#define GGHGAAEGOAM_HONNAMOIFFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A09B60)

inline static constexpr unsigned int GGHGAAEGOAM_HONNAMOIFFF_TypeDefinitionIndex = 46386;

class GGHGAAEGOAM_HONNAMOIFFF : public ::System::Object
{
public:
	::MoleMole::UIBangkovBagPageController_LocalBangkovItemInfo JBCBHEHOGCB; // 0x10
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_HONNAMOIFFF__CTOR_OFFSET))(this);
	}

	::System::Void NOEEOLHLOPN(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_HONNAMOIFFF_NOEEOLHLOPN_OFFSET))(this, DCFGPKLKLCF);
	}
};
