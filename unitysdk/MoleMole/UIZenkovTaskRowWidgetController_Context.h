#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HNLPMOGFILH;
namespace MoleMole { class UIZenkovTaskRowWidgetController; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIZENKOVTASKROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBAAB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTaskRowWidgetController_Context_TypeDefinitionIndex = 84236;

	class UIZenkovTaskRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HNLPMOGFILH* QuestData; // 0x28
		::System::Action_2<::HNLPMOGFILH*, ::MoleMole::UIZenkovTaskRowWidgetController*>* OnClicked; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTASKROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
