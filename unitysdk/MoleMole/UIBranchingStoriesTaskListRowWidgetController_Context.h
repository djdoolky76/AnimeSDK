#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBRANCHINGSTORIESTASKLISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1945CD50)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTaskListRowWidgetController_Context_TypeDefinitionIndex = 84310;

	class UIBranchingStoriesTaskListRowWidgetController_Context : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* OnStay; // 0x10
		::System::Int32 CommissionId; // 0x18
		::System::Int32 SeasonId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTASKLISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
