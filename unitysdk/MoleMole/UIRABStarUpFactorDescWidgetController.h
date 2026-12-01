#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class JKAIGKHPAAE;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x15819300)
#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x158190A0)
#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15819140)
#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15819370)
#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x158193D0)
#define MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15819470)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABStarUpFactorDescWidgetController_TypeDefinitionIndex = 85760;

	class UIRABStarUpFactorDescWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::JKAIGKHPAAE* ALEDLFCFHEK()
		{
			return ((::JKAIGKHPAAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPFACTORDESCWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
