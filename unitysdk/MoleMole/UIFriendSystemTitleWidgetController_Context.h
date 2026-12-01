#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHHEHPCKIAI_IOBPFFJGNNA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }

#define MOLEMOLE_UIFRIENDSYSTEMTITLEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1854E150)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendSystemTitleWidgetController_Context_TypeDefinitionIndex = 69134;

	class UIFriendSystemTitleWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* overrideClickAction; // 0x28
		::FHHEHPCKIAI_IOBPFFJGNNA materialModule; // 0x30
		::System::Boolean isTitleBtnActive; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDSYSTEMTITLEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
