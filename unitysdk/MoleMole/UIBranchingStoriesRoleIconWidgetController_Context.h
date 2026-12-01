#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBRANCHINGSTORIESROLEICONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9EDD00)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesRoleIconWidgetController_Context_TypeDefinitionIndex = 91981;

	class UIBranchingStoriesRoleIconWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* OnClick; // 0x28
		::System::Int32 RoleId; // 0x30
		::System::Boolean AllowOwnedClick; // 0x34
		::System::Boolean IsDeployed; // 0x35
		::System::Boolean IsOwned; // 0x36

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESROLEICONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
