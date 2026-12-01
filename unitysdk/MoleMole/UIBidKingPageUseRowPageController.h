#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DFLHLBNMCNF;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1CCD13F0)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1CCD1180)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CCD1190)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CCD1460)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CCD1230)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD1660)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CCD16C0)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CCD1760)
#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CCD1800)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPageUseRowPageController_TypeDefinitionIndex = 57789;

	class UIBidKingPageUseRowPageController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::DFLHLBNMCNF* ALEDLFCFHEK()
		{
			return ((::DFLHLBNMCNF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
