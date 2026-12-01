#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/NCNMGMJHNPM_DGNKDKNFKJK.h"

class ELMEABGPJEC;
class ELMEABGPJEC_JNGPLOJPHOM;
class GJDANCPELHK;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIInterKnotPlayerInfoWidgetController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DKHLMKMHCDN_1;

#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_AONIGNGFOKK_OFFSET UNITYSDK_OFFSET(0x1A1B31C0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_BBIPOPJIPNC_OFFSET UNITYSDK_OFFSET(0x1A1B2FF0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_BEDGBKKCAJM_OFFSET UNITYSDK_OFFSET(0x1A1B3760)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_CJHIMINGCHL_OFFSET UNITYSDK_OFFSET(0x1A1B2CD0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_DPJOAIJLKOH_OFFSET UNITYSDK_OFFSET(0x1A1B2880)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_FIGEPJKJDCB_OFFSET UNITYSDK_OFFSET(0x1A1B2F20)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_FOLCLPICBKG_OFFSET UNITYSDK_OFFSET(0x1A1B3360)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_IECNFIDMIDP_OFFSET UNITYSDK_OFFSET(0x1A1B4110)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_IIFIGFEONCG_OFFSET UNITYSDK_OFFSET(0x1A1B3A60)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1A1B2220)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_NKFNNHDDHCM_OFFSET UNITYSDK_OFFSET(0x1A1B2F70)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_OEGMILBEJHE_OFFSET UNITYSDK_OFFSET(0x1A1B36E0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1B2340)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A1B2190)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1B23D0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1B1C80)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1B2480)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1B2630)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A1B26C0)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1B2760)
#define MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1B27F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRopeMakerWidgetController_TypeDefinitionIndex = 70542;

	class UIRopeMakerWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::ELMEABGPJEC* _view; // 0x2B8
		::MoleMole::UIInterKnotPlayerInfoWidgetController* FIEEBKOGHOE; // 0x2C0
		::GJDANCPELHK* DCHLFDBMCED; // 0x2C8
		::System::Collections::Generic::List_1<::System::Int32>* PKLMDLEBAAN; // 0x2D0
		::System::Collections::Generic::List_1<::System::Int32>* LLMMOIHIOBL; // 0x2D8
		::System::Collections::Generic::List_1<::System::Object*>* BNOEHFPJNMI; // 0x2E0
		::System::Collections::Generic::List_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* GELEOJOOCOL; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void DPJOAIJLKOH(::ELMEABGPJEC_JNGPLOJPHOM* OFBPAKBGPOJ)
		{
			return ((::System::Void(*)(::PVOID, ::ELMEABGPJEC_JNGPLOJPHOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_DPJOAIJLKOH_OFFSET))(this, OFBPAKBGPOJ);
		}

		::System::Void FIGEPJKJDCB(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_FIGEPJKJDCB_OFFSET))(this, JKPKOLGAMFD);
		}

		::MoleMole::ScrollViewItemWidgetController* NKFNNHDDHCM(::System::Func_1<::MoleMole::UIControlReference*>* IIAKLKCBGPD)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_NKFNNHDDHCM_OFFSET))(this, IIAKLKCBGPD);
		}

		::System::Void BBIPOPJIPNC(::ELMEABGPJEC_JNGPLOJPHOM* OFBPAKBGPOJ, ::NCNMGMJHNPM_DGNKDKNFKJK BAOFJNDGGCL, ::System::Boolean FJDDAAKAAHH)
		{
			return ((::System::Void(*)(::PVOID, ::ELMEABGPJEC_JNGPLOJPHOM*, ::NCNMGMJHNPM_DGNKDKNFKJK, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_BBIPOPJIPNC_OFFSET))(this, OFBPAKBGPOJ, BAOFJNDGGCL, FJDDAAKAAHH);
		}

		::System::Void AONIGNGFOKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_AONIGNGFOKK_OFFSET))(this);
		}

		::System::Void FOLCLPICBKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_FOLCLPICBKG_OFFSET))(this);
		}

		::System::Void OEGMILBEJHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_OEGMILBEJHE_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Void BEDGBKKCAJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_BEDGBKKCAJM_OFFSET))(this);
		}

		::System::Void IIFIGFEONCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_IIFIGFEONCG_OFFSET))(this);
		}

		::System::Void IECNFIDMIDP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_IECNFIDMIDP_OFFSET))(this, JKPKOLGAMFD);
		}

		::MoleMole::UIItemIconBtnSmallWidgetController* CJHIMINGCHL(::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* OINGNNAIINC, ::System::Int32 KOHODCIHOCM)
		{
			return ((::MoleMole::UIItemIconBtnSmallWidgetController*(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROPEMAKERWIDGETCONTROLLER_CJHIMINGCHL_OFFSET))(this, OINGNNAIINC, KOHODCIHOCM);
		}
	};
}
