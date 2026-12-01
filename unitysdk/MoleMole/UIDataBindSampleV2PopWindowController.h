#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HPHECGGEHFN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1851E590)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1851E320)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1851E330)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1851E3D0)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1851E600)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1851E610)
#define MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1851E6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDataBindSampleV2PopWindowController_TypeDefinitionIndex = 93563;

	class UIDataBindSampleV2PopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::HPHECGGEHFN* ALEDLFCFHEK()
		{
			return ((::HPHECGGEHFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATABINDSAMPLEV2POPWINDOWCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
