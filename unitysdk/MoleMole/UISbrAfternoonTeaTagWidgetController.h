#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CICFMJHMAIK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18714010)
#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18713DB0)
#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18713E50)
#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18714080)
#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x187140E0)
#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18714180)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaTagWidgetController_TypeDefinitionIndex = 45993;

	class UISbrAfternoonTeaTagWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::CICFMJHMAIK* ALEDLFCFHEK()
		{
			return ((::CICFMJHMAIK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
