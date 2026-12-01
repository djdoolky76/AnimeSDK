#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIBRANCHINGSTORIESTASKROLEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C011740)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTaskRoleRowWidgetController_Data_TypeDefinitionIndex = 77681;

	class UIBranchingStoriesTaskRoleRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Action* OnClick; // 0x10
		::System::Boolean IsLocked; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 RoleUid; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTASKROLEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
