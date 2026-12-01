#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CJECFCIKMID;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1B4E64F0)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1B4E6210)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B4E6220)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B4E6560)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B4E62C0)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4E6600)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B4E6610)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B4E66B0)
#define MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B4E6770)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballLevelInfoPageController_TypeDefinitionIndex = 49528;

	class UIPinballLevelInfoPageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::CJECFCIKMID* ALEDLFCFHEK()
		{
			return ((::CJECFCIKMID*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLLEVELINFOPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
