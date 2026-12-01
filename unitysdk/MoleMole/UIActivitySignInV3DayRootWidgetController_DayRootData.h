#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class OKDKNEJEKLP;
namespace System { class Action; }

#define MOLEMOLE_UIACTIVITYSIGNINV3DAYROOTWIDGETCONTROLLER_DAYROOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5FEEC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivitySignInV3DayRootWidgetController_DayRootData_TypeDefinitionIndex = 45167;

	class UIActivitySignInV3DayRootWidgetController_DayRootData : public ::System::Object
	{
	public:
		::System::Action* takeRewardAction; // 0x10
		::EHKAKHCIPKA* activityData; // 0x18
		::OKDKNEJEKLP* secondTask; // 0x20
		::OKDKNEJEKLP* firstTask; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYROOTWIDGETCONTROLLER_DAYROOTDATA__CTOR_OFFSET))(this);
		}
	};
}
