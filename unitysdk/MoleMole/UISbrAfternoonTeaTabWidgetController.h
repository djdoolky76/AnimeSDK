#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DOHPKENHCOD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18AE7940)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18AE76E0)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18AE7780)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_SETSELECTION_OFFSET UNITYSDK_OFFSET(0x18AE79B0)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18AE7C50)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18AE7CB0)
#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18AE7D50)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaTabWidgetController_TypeDefinitionIndex = 55242;

	class UISbrAfternoonTeaTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetSelection(::System::Boolean isSelected, ::System::String* iconPath)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_SETSELECTION_OFFSET))(this, isSelected, iconPath);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::DOHPKENHCOD* ALEDLFCFHEK()
		{
			return ((::DOHPKENHCOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
