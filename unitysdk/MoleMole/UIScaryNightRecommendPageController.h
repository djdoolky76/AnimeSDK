#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LENBJKDCHBD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1AA4F5C0)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_GET_SELECTEDBUILDINDEX_OFFSET UNITYSDK_OFFSET(0x1AA4F480)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1AA4F470)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA4F630)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1AA4F6D0)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA4F910)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA4F920)
#define MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1AA4F9C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightRecommendPageController_TypeDefinitionIndex = 96135;

	class UIScaryNightRecommendPageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Int32 get_SelectedBuildIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_GET_SELECTEDBUILDINDEX_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::LENBJKDCHBD* ALEDLFCFHEK()
		{
			return ((::LENBJKDCHBD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTRECOMMENDPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
