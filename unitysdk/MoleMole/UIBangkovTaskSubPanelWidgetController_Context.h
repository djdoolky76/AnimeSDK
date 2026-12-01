#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HKBGHEEAPFN;
class IFBADIPCAKO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBANGKOVTASKSUBPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x194539E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovTaskSubPanelWidgetController_Context_TypeDefinitionIndex = 79930;

	class UIBangkovTaskSubPanelWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HKBGHEEAPFN* bagPageController; // 0x28
		::System::Collections::Generic::List_1<::IFBADIPCAKO*>* QuestList; // 0x30
		::System::Boolean IsNight; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKSUBPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
