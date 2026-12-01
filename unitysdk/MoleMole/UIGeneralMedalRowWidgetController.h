#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class ELPIALNBAGK;
class HAFGHOEECMM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C089470)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_CLEARMEDAL_OFFSET UNITYSDK_OFFSET(0x1C0897F0)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_GET_HASMEDAL_OFFSET UNITYSDK_OFFSET(0x1C0893C0)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C0894E0)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C089580)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_REFRESHMEDAL_OFFSET UNITYSDK_OFFSET(0x1C089740)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C089890)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C0898F0)
#define MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C089990)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralMedalRowWidgetController_TypeDefinitionIndex = 80919;

	class UIGeneralMedalRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasMedal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_GET_HASMEDAL_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void RefreshMedal(::HAFGHOEECMM* friendSystemMedalData, ::System::Action_1<::HAFGHOEECMM*>* onClickMedalBtn)
		{
			return ((::System::Void(*)(::PVOID, ::HAFGHOEECMM*, ::System::Action_1<::HAFGHOEECMM*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_REFRESHMEDAL_OFFSET))(this, friendSystemMedalData, onClickMedalBtn);
		}

		::System::Void ClearMedal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_CLEARMEDAL_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::ELPIALNBAGK* ALEDLFCFHEK()
		{
			return ((::ELPIALNBAGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDALROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
