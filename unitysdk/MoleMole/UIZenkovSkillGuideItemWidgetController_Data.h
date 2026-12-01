#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMALIOJINBI;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVSKILLGUIDEITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x140A4400)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovSkillGuideItemWidgetController_Data_TypeDefinitionIndex = 48084;

	class UIZenkovSkillGuideItemWidgetController_Data : public ::System::Object
	{
	public:
		::System::Action_1<::BMALIOJINBI*>* ClickAction; // 0x10
		::BMALIOJINBI* Config; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSKILLGUIDEITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
