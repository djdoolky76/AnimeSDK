#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IFBADIPCAKO;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA691C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovTaskDetailWidgetController_Context_TypeDefinitionIndex = 74906;

	class UIBangkovTaskDetailWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IFBADIPCAKO* QuestData; // 0x28
		::System::Action_1<::System::Int32>* AfterTrackTaskRefresh; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
