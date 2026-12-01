#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OELFCPALBMI;

#define MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x183313F0)
#define MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS35_0__ONQUESTMODIFIED_B__0_OFFSET UNITYSDK_OFFSET(0x18331400)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKBeginnerGuidePageController___c__DisplayClass35_0_TypeDefinitionIndex = 45552;

	class UIZKBeginnerGuidePageController___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::System::Int32 questId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnQuestModified_b__0(::OELFCPALBMI* stageConfig)
		{
			return ((::System::Boolean(*)(::PVOID, ::OELFCPALBMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS35_0__ONQUESTMODIFIED_B__0_OFFSET))(this, stageConfig);
		}
	};
}
