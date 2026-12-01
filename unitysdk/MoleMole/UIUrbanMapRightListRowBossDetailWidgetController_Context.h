#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIURBANMAPRIGHTLISTROWBOSSDETAILWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19839290)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightListRowBossDetailWidgetController_Context_TypeDefinitionIndex = 74788;

	class UIUrbanMapRightListRowBossDetailWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TitleText; // 0x28
		::System::String* BossIcon; // 0x30
		::Foundation::AssetPath TitleIcon; // 0x38
		::Foundation::AssetPath ExIcon; // 0x48
		::System::Int32 Level; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTLISTROWBOSSDETAILWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
