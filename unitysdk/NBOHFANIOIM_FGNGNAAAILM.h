#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBOHFANIOIM;
namespace MoleMole { class UIActivityDemoTrialBGEffectWidgetController; }

#define NBOHFANIOIM_FGNGNAAAILM_HMIOJMIKENM_OFFSET UNITYSDK_OFFSET(0x10D6FDC0)
#define NBOHFANIOIM_FGNGNAAAILM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6FDB0)

inline static constexpr unsigned int NBOHFANIOIM_FGNGNAAAILM_TypeDefinitionIndex = 91028;

class NBOHFANIOIM_FGNGNAAAILM : public ::System::Object
{
public:
	::MoleMole::UIActivityDemoTrialBGEffectWidgetController* FLLCHKEHOFP; // 0x10
	::MoleMole::UIActivityDemoTrialBGEffectWidgetController* NFDAPHIOEKK; // 0x18
	::NBOHFANIOIM* FNBOEMNMCMG; // 0x20
	::System::Int32 HIHDKOEJMMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOHFANIOIM_FGNGNAAAILM__CTOR_OFFSET))(this);
	}

	::System::Void HMIOJMIKENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOHFANIOIM_FGNGNAAAILM_HMIOJMIKENM_OFFSET))(this);
	}
};
