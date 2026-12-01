#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIQuestionsAnswerChatPlayWidgetController.h"

class MCHPJALNIMJ_KDKPLMLJLPA;

#define MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER_REFRESHOPTION_OFFSET UNITYSDK_OFFSET(0x1B989C80)
#define MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B989F10)
#define MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER___BASE_REFRESHOPTION_OFFSET UNITYSDK_OFFSET(0x1B989F20)

namespace MoleMole
{
	inline static constexpr unsigned int UIQuestionsAnswerV2ChatPlayWidgetController_TypeDefinitionIndex = 70831;

	class UIQuestionsAnswerV2ChatPlayWidgetController : public ::MoleMole::UIQuestionsAnswerChatPlayWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOption(::System::Int32 i, ::MCHPJALNIMJ_KDKPLMLJLPA* view)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MCHPJALNIMJ_KDKPLMLJLPA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER_REFRESHOPTION_OFFSET))(this, i, view);
		}

		::System::Void __base_RefreshOption(::System::Int32 P0, ::MCHPJALNIMJ_KDKPLMLJLPA* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MCHPJALNIMJ_KDKPLMLJLPA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERV2CHATPLAYWIDGETCONTROLLER___BASE_REFRESHOPTION_OFFSET))(this, P0, P1);
		}
	};
}
