#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class NBHMAMHGOPM;
namespace MoleMole { class UIBidKingPageUseRowWidgetController_Context; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BE32D00)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_MIKFMMCBMLP_OFFSET UNITYSDK_OFFSET(0x1BE33230)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE32AA0)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE32B40)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE329E0)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1BE32D70)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1BE32F60)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE33000)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE33060)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE33100)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE331A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPageUseRowWidgetController_TypeDefinitionIndex = 78302;

	class UIBidKingPageUseRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void RefreshView(::MoleMole::UIBidKingPageUseRowWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBidKingPageUseRowWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, context);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void MIKFMMCBMLP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_MIKFMMCBMLP_OFFSET))(this, JKPKOLGAMFD);
		}

		::NBHMAMHGOPM* ALEDLFCFHEK()
		{
			return ((::NBHMAMHGOPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
