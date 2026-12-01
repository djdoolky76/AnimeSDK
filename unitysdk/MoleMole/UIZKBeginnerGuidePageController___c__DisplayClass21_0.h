#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OELFCPALBMI;
namespace MoleMole { class UIZKBeginnerGuidePageController_Context; }

#define MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E3CBE0)
#define MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS21_0__SELECTCONTEXTTASK_B__0_OFFSET UNITYSDK_OFFSET(0x13E3CBF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKBeginnerGuidePageController___c__DisplayClass21_0_TypeDefinitionIndex = 45555;

	class UIZKBeginnerGuidePageController___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZKBeginnerGuidePageController_Context* context; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _SelectContextTask_b__0(::OELFCPALBMI* stage)
		{
			return ((::System::Boolean(*)(::PVOID, ::OELFCPALBMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER___C__DISPLAYCLASS21_0__SELECTCONTEXTTASK_B__0_OFFSET))(this, stage);
		}
	};
}
