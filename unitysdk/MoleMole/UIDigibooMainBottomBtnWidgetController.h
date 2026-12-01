#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class PAAHMKJNOBC;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIDigibooMainBottomBtnWidgetController_Context; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BE459F0)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_GGHMDAMOIPF_OFFSET UNITYSDK_OFFSET(0x1BE45E10)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE456D0)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE45830)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE45770)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1BE45A60)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE45BE0)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE45C40)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE45CE0)
#define MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE45D80)

namespace MoleMole
{
	inline static constexpr unsigned int UIDigibooMainBottomBtnWidgetController_TypeDefinitionIndex = 60861;

	class UIDigibooMainBottomBtnWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void RefreshView(::MoleMole::UIDigibooMainBottomBtnWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIDigibooMainBottomBtnWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, context);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void GGHMDAMOIPF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_GGHMDAMOIPF_OFFSET))(this, JKPKOLGAMFD);
		}

		::PAAHMKJNOBC* ALEDLFCFHEK()
		{
			return ((::PAAHMKJNOBC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOMAINBOTTOMBTNWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
