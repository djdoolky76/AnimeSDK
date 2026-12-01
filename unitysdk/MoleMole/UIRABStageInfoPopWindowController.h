#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class FFJKEJNBIIK;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_DKFLCIODDNF_OFFSET UNITYSDK_OFFSET(0x172A0D20)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GAIKJGNJOAM_OFFSET UNITYSDK_OFFSET(0x172A0C40)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1729F650)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GIMAGCNMKLG_OFFSET UNITYSDK_OFFSET(0x1729FBB0)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_KECPBCJBKOI_OFFSET UNITYSDK_OFFSET(0x172A0BC0)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_LCFLEKGCAMA_OFFSET UNITYSDK_OFFSET(0x172A0CC0)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x172A08E0)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x172A0970)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1729F660)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1729F8A0)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x172A0A10)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x172A0A80)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x172A0B10)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x172A0B20)
#define MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x172A0B30)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABStageInfoPopWindowController_TypeDefinitionIndex = 40747;

	class UIRABStageInfoPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* POAOBGBFLLL; // 0x0
		// static const ::System::String* GCPKOMOLIPP; // 0x0
		::FFJKEJNBIIK* _view; // 0x318
		::System::Collections::Generic::List_1<::System::Object*>* HPMHBDJDINP; // 0x320

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void GIMAGCNMKLG(::System::Int32 JBGFLFGIDAL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GIMAGCNMKLG_OFFSET))(this, JBGFLFGIDAL);
		}

		::MoleMole::ScrollViewItemWidgetController* KECPBCJBKOI(::System::Func_1<::MoleMole::UIControlReference*>* DCFGPKLKLCF)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_KECPBCJBKOI_OFFSET))(this, DCFGPKLKLCF);
		}

		::System::Int32 GAIKJGNJOAM(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_GAIKJGNJOAM_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void LCFLEKGCAMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_LCFLEKGCAMA_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* DKFLCIODDNF(::System::Func_1<::MoleMole::UIControlReference*>* DCFGPKLKLCF)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEINFOPOPWINDOWCONTROLLER_DKFLCIODDNF_OFFSET))(this, DCFGPKLKLCF);
		}
	};
}
