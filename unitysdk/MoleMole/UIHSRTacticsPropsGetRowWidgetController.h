#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LABGGFAFOMP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIHSRTacticsPropsGetRowWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18591160)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_DLLJKNFKFHN_OFFSET UNITYSDK_OFFSET(0x185911D0)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18590E90)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18590CB0)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18590D50)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18591010)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18591020)
#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x185910C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPropsGetRowWidgetController_TypeDefinitionIndex = 83534;

	class UIHSRTacticsPropsGetRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void KIEMPAOPOEL(::MoleMole::UIHSRTacticsPropsGetRowWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHSRTacticsPropsGetRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void DLLJKNFKFHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_DLLJKNFKFHN_OFFSET))(this);
		}

		::LABGGFAFOMP* ALEDLFCFHEK()
		{
			return ((::LABGGFAFOMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
