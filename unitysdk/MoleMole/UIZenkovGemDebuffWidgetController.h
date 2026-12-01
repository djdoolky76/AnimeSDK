#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class ONMLCPNILKL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x15F58630)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_FINISHAPPEARANIMATIONSFORREOPEN_OFFSET UNITYSDK_OFFSET(0x15F586A0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15F582E0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15F58380)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15F58920)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15F58980)
#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15F58A20)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGemDebuffWidgetController_TypeDefinitionIndex = 40578;

	class UIZenkovGemDebuffWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void FinishAppearAnimationsForReopen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_FINISHAPPEARANIMATIONSFORREOPEN_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::ONMLCPNILKL* ALEDLFCFHEK()
		{
			return ((::ONMLCPNILKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
