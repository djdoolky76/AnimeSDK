#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class AKJKINALENB;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1663F1A0)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_DOFIRSTSELECT_OFFSET UNITYSDK_OFFSET(0x1663F2D0)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1663EE90)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1663F210)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1663EF30)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_REFRESHSELECTEDITEM_OFFSET UNITYSDK_OFFSET(0x1663F370)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1663F410)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1663F470)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1663F510)
#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1663F5A0)

namespace MoleMole
{
	inline static constexpr unsigned int UISkinSetInfoWidgetController_TypeDefinitionIndex = 71222;

	class UISkinSetInfoWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void DoFirstSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_DOFIRSTSELECT_OFFSET))(this);
		}

		::System::Void RefreshSelectedItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_REFRESHSELECTEDITEM_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::AKJKINALENB* ALEDLFCFHEK()
		{
			return ((::AKJKINALENB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
