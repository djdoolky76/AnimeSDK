#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GPPFDKFIFOK;
class ODPGOJNALKK;
namespace MoleMole { class UIActivityPinkRowWidgetController_Context; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BE11AD0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_AOBMPOGPGIG_OFFSET UNITYSDK_OFFSET(0x1BE11D50)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x1BE115B0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_FPKLECCIGNF_OFFSET UNITYSDK_OFFSET(0x1BE11B40)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_GGHMDAMOIPF_OFFSET UNITYSDK_OFFSET(0x1BE11EB0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_GLFIIBMEDIG_OFFSET UNITYSDK_OFFSET(0x1BE11FA0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ISSKINGET_OFFSET UNITYSDK_OFFSET(0x1BE11750)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE11390)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE11500)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BE11430)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE118A0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE11900)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE119A0)
#define MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BE11A40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityPinkRowWidgetController_TypeDefinitionIndex = 82127;

	class UIActivityPinkRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MoleMole::UIActivityPinkRowWidgetController_Context* JFOCNGJBBPF; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		static ::System::Boolean IsSkinGet(::System::Int32 itemId)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ISSKINGET_OFFSET))(itemId);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void FHMNNMEMDLJ(::MoleMole::UIActivityPinkRowWidgetController_Context* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityPinkRowWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void GGHMDAMOIPF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_GGHMDAMOIPF_OFFSET))(this, JKPKOLGAMFD);
		}

		::ODPGOJNALKK* GLFIIBMEDIG()
		{
			return ((::ODPGOJNALKK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_GLFIIBMEDIG_OFFSET))(this);
		}

		::System::Void FPKLECCIGNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_FPKLECCIGNF_OFFSET))(this);
		}

		::System::Void AOBMPOGPGIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_AOBMPOGPGIG_OFFSET))(this);
		}

		::GPPFDKFIFOK* ALEDLFCFHEK()
		{
			return ((::GPPFDKFIFOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPINKROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
