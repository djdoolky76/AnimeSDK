#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"
#include "unitysdk/UnityEngine/Color.h"

class PHHANMILACE;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWorkBenchMainPageTransitionDialogPopWindowController; }
namespace MoleMole { class UIWorkbenchMainPageBigBtnWidgetController; }
namespace MoleMole { class UIWorkbenchMainPageSmallBtnWidgetController_Context; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_CANOPENAPP_OFFSET UNITYSDK_OFFSET(0x183286C0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_DEDAMJNAAFK_OFFSET UNITYSDK_OFFSET(0x18327510)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_DJFNHLOKIML_OFFSET UNITYSDK_OFFSET(0x18329520)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_FHDHMDIPFGH_OFFSET UNITYSDK_OFFSET(0x1832A1A0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GETAPPBGCOLOR_OFFSET UNITYSDK_OFFSET(0x183285A0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x183273D0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18327630)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_HBECLPHILFF_OFFSET UNITYSDK_OFFSET(0x18327A30)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JLEKMNCKNBO_1_OFFSET UNITYSDK_OFFSET(0x18329980)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JLEKMNCKNBO_OFFSET UNITYSDK_OFFSET(0x1832A010)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JNBLIJGHHNH_OFFSET UNITYSDK_OFFSET(0x18327750)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_LBBHDINMHAB_OFFSET UNITYSDK_OFFSET(0x18329600)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_LHNNDDAEAMF_OFFSET UNITYSDK_OFFSET(0x18327BA0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_OCFEGJIHFIH_OFFSET UNITYSDK_OFFSET(0x18329920)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x183273E0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONPOSTPAGESHOWED_OFFSET UNITYSDK_OFFSET(0x183284A0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18328420)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x183282D0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18327470)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18328260)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_TRYOPENAPP_OFFSET UNITYSDK_OFFSET(0x18328C50)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18329350)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x183292B0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18329360)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONPOSTPAGESHOWED_OFFSET UNITYSDK_OFFSET(0x183293F0)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18329400)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18329410)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18329420)
#define MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18329430)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkBenchMainPageController_TypeDefinitionIndex = 42562;

	class UIWorkBenchMainPageController : public ::MoleMole::UIWindowController
	{
	public:
		static ::System::Int32* StaticGet_INELPBIGONO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchMainPageController_TypeDefinitionIndex)->GetStaticField(0x15590);
		}
		// static const ::System::Int32 TRUST_DEGREE_ID = 0x1; // 0x0
		// static const ::System::Int32 INFORMATION_ID = 0x2; // 0x0
		// static const ::System::Int32 ACTIVE_PROPS_ID = 0x3; // 0x0
		// static const ::System::Int32 INTER_KNOT_NOTE_ID = 0x4; // 0x0
		// static const ::System::Int32 MONSTER_CARD_ID = 0x5; // 0x0
		::PHHANMILACE* _view; // 0x318
		::MoleMole::UIWorkbenchMainPageSmallBtnWidgetController_Context* OLINPNCPMBP; // 0x320
		::System::Collections::Generic::List_1<::System::Object*>* IBKOJNDGNCP; // 0x328
		::MoleMole::UIWorkBenchMainPageTransitionDialogPopWindowController* HEJCOPCPFOA; // 0x330
		::System::Int32 NMLJHHMIAMM; // 0x338
		::System::Byte _padding0[0x4];
		::MoleMole::UIWorkbenchMainPageBigBtnWidgetController* AJEIHPFHLPG; // 0x340

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER__CCTOR_OFFSET))();
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnPostPageShowed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_ONPOSTPAGESHOWED_OFFSET))(this);
		}

		::UnityEngine::Color GetAppBgColor(::System::String* colorName)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GETAPPBGCOLOR_OFFSET))(this, colorName);
		}

		static ::System::Boolean CanOpenApp(::System::Int32 appID, ::System::Boolean showTips)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_CANOPENAPP_OFFSET))(appID, showTips);
		}

		static ::System::Void TryOpenApp(::System::Int32 appID, ::MoleMole::UIControllerContextBase* context)
		{
			return ((::System::Void(*)(::System::Int32, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_TRYOPENAPP_OFFSET))(appID, context);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnPostPageShowed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONPOSTPAGESHOWED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void HBECLPHILFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_HBECLPHILFF_OFFSET))(this);
		}

		::System::Void LHNNDDAEAMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_LHNNDDAEAMF_OFFSET))(this);
		}

		::System::Void JNBLIJGHHNH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JNBLIJGHHNH_OFFSET))(this);
		}

		::System::Void DJFNHLOKIML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_DJFNHLOKIML_OFFSET))(this);
		}

		::System::Void GPNEMMINGHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_GPNEMMINGHN_OFFSET))(this);
		}

		::System::Void LBBHDINMHAB(::NAPScrollView::DataStruct::MoveContext JFOCNGJBBPF, ::System::Single LAHDBNOACJG)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_LBBHDINMHAB_OFFSET))(this, JFOCNGJBBPF, LAHDBNOACJG);
		}

		::System::Void DEDAMJNAAFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_DEDAMJNAAFK_OFFSET))(this);
		}

		::System::Void OCFEGJIHFIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_OCFEGJIHFIH_OFFSET))(this);
		}

		::System::Void JLEKMNCKNBO(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JLEKMNCKNBO_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void JLEKMNCKNBO_1(::MoleMole::UIWorkbenchMainPageSmallBtnWidgetController_Context* JFOCNGJBBPF, ::MoleMole::UIBaseController* NNNMIBKFGOB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIWorkbenchMainPageSmallBtnWidgetController_Context*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_JLEKMNCKNBO_1_OFFSET))(this, JFOCNGJBBPF, NNNMIBKFGOB);
		}

		::System::Void FHDHMDIPFGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHMAINPAGECONTROLLER_FHDHMDIPFGH_OFFSET))(this);
		}
	};
}
