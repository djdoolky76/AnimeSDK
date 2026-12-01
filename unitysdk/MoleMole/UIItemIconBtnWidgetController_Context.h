#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KOLEKOKOALN;

#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD4A860)

namespace MoleMole
{
	inline static constexpr unsigned int UIItemIconBtnWidgetController_Context_TypeDefinitionIndex = 83497;

	class UIItemIconBtnWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::KOLEKOKOALN* Data; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
