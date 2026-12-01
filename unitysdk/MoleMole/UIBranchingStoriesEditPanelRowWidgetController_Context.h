#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBranchingStoriesEditPanelRowWidgetController_DisplayMode.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBRANCHINGSTORIESEDITPANELROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA46C20)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesEditPanelRowWidgetController_Context_TypeDefinitionIndex = 80324;

	class UIBranchingStoriesEditPanelRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Object*>* OnRoleSelected; // 0x28
		::System::Action_1<::System::Object*>* OnBondSelected; // 0x30
		::System::Action_1<::System::Object*>* OnShopModeChanged; // 0x38
		::System::Action_1<::System::Object*>* OnBondBoxSelected; // 0x40
		::System::Int32 InitialSelectionId; // 0x48
		::MoleMole::UIBranchingStoriesEditPanelRowWidgetController_DisplayMode InitialSelectionMode; // 0x4C
		::System::Int32 SeasonId; // 0x50
		::MoleMole::UIBranchingStoriesEditPanelRowWidgetController_DisplayMode Mode; // 0x54
		::System::Int32 ContextVersion; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESEDITPANELROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
