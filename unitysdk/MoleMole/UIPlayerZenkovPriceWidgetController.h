#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class KMNKFFGHJBA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18FA47D0)
#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18FA4570)
#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18FA4610)
#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18FA4840)
#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18FA48A0)
#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18FA4940)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerZenkovPriceWidgetController_TypeDefinitionIndex = 47292;

	class UIPlayerZenkovPriceWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::KMNKFFGHJBA* ALEDLFCFHEK()
		{
			return ((::KMNKFFGHJBA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
