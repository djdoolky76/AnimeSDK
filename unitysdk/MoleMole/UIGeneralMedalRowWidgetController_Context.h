#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HAFGHOEECMM;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x170B1320)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralMedalRowWidgetController_Context_TypeDefinitionIndex = 80920;

	class UIGeneralMedalRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::HAFGHOEECMM*>* OnClickMedalBtn; // 0x28
		::HAFGHOEECMM* FriendSystemMedalData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
