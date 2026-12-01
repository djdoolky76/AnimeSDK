#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovPrepareRoleWidgetController_Context; }

#define KMKBELGBJHM_PPIJKHIOAAP_JCJEFGINNBA_OFFSET UNITYSDK_OFFSET(0x18158D50)
#define KMKBELGBJHM_PPIJKHIOAAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18158D40)

inline static constexpr unsigned int KMKBELGBJHM_PPIJKHIOAAP_TypeDefinitionIndex = 71491;

class KMKBELGBJHM_PPIJKHIOAAP : public ::System::Object
{
public:
	::MoleMole::UIZenkovPrepareRoleWidgetController_Context* IPLFPALKGGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM_PPIJKHIOAAP__CTOR_OFFSET))(this);
	}

	::System::Void JCJEFGINNBA(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMKBELGBJHM_PPIJKHIOAAP_JCJEFGINNBA_OFFSET))(this, OOFOCBNMLHG);
	}
};
