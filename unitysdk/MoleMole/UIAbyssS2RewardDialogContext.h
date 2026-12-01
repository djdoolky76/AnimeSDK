#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAbyssS2RewardDialogPageController_PageType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IHLKLIMBOII;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIABYSSS2REWARDDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D846B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2RewardDialogContext_TypeDefinitionIndex = 79639;

	class UIAbyssS2RewardDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::IHLKLIMBOII*>* missionTabs; // 0x28
		::System::Action* CloseBtnCallBack; // 0x30
		::MoleMole::UIAbyssS2RewardDialogPageController_PageType DefaultPage; // 0x38
		::System::Boolean showTab; // 0x3C
		::System::Boolean needPlayAnim; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
