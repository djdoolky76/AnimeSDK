#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWholeEffectWidgetController_FoldType.h"
#include "unitysdk/MoleMole/UIWholeEffectWidgetController_SortType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/NHIHEMHHFFO.h"
#include "unitysdk/UnityEngine/Bounds.h"

class GKAIFCIKFGN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }
namespace MoleMole { class UIHollowCardItemBtnWidgetController; }
namespace MoleMole { class UIHollowDamnationWidgetController; }
namespace MoleMole { class UIHollowHotEffectInfoWidgetWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_AHBBHPLNOHB_OFFSET UNITYSDK_OFFSET(0x18323980)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_DJDBCHLAEBP_OFFSET UNITYSDK_OFFSET(0x18325BC0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x183217C0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_FFLCHHCMBOL_OFFSET UNITYSDK_OFFSET(0x18325B40)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_FGLOEIHNBHF_OFFSET UNITYSDK_OFFSET(0x18323DF0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GAIKNBGNMML_OFFSET UNITYSDK_OFFSET(0x18321CA0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISCARDFOLD_OFFSET UNITYSDK_OFFSET(0x18322D80)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISCURSEFOLD_OFFSET UNITYSDK_OFFSET(0x18322F60)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISEFFECTFOLD_OFFSET UNITYSDK_OFFSET(0x18322E70)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_HPKNFHHBDFO_OFFSET UNITYSDK_OFFSET(0x18323B20)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_JFNFCJLHIPK_OFFSET UNITYSDK_OFFSET(0x18323500)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KBCFEMCBMEN_OFFSET UNITYSDK_OFFSET(0x18324DA0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KCBGPPHICIE_OFFSET UNITYSDK_OFFSET(0x18324E00)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KEHLNECDLLN_OFFSET UNITYSDK_OFFSET(0x18324DD0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_LKMFGHJHOJE_OFFSET UNITYSDK_OFFSET(0x18321C30)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_MEFGGJJOJGH_OFFSET UNITYSDK_OFFSET(0x18325B10)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_NGEOBKMCEMC_OFFSET UNITYSDK_OFFSET(0x18322140)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18322C70)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18322D00)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18321560)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x183215C0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_PHHMFBEJMOE_OFFSET UNITYSDK_OFFSET(0x18324880)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18323050)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x183232C0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18323350)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x183233E0)
#define MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18323470)

namespace MoleMole
{
	inline static constexpr unsigned int UIWholeEffectWidgetController_TypeDefinitionIndex = 47140;

	class UIWholeEffectWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::GKAIFCIKFGN* _view; // 0x2B8
		::System::Collections::Generic::List_1<::MoleMole::UIHollowCardItemBtnWidgetController*>* KFACAGFLIAM; // 0x2C0
		::System::Int32 ADBKILELGIF; // 0x2C8
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Boolean>* CBNGHPNPHME; // 0x2D0
		::MoleMole::UIWholeEffectWidgetController_FoldType EGGCJJFAPLH; // 0x2D8
		::MoleMole::UIWholeEffectWidgetController_SortType OCACDMPJGPO; // 0x2DC
		::MoleMole::UIGeneralDynamicTipsPopWindowController* IKHMOMOIEMI; // 0x2E0
		::Il2CppArray<::NHIHEMHHFFO>* OCLGLGEFEOH; // 0x2E8
		::System::Collections::Generic::List_1<::MoleMole::UIHollowCardItemBtnWidgetController*>* MHOCBBDMLEG; // 0x2F0
		::System::Collections::Generic::List_1<::MoleMole::UIHollowHotEffectInfoWidgetWidgetController*>* CLINBKODPIO; // 0x2F8
		::System::Collections::Generic::List_1<::MoleMole::UIHollowDamnationWidgetController*>* FMNNECMMAGA; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean get_IsCardFold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISCARDFOLD_OFFSET))(this);
		}

		::System::Boolean get_IsEffectFold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISEFFECTFOLD_OFFSET))(this);
		}

		::System::Boolean get_IsCurseFold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GET_ISCURSEFOLD_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void NGEOBKMCEMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_NGEOBKMCEMC_OFFSET))(this);
		}

		::System::Void DPIIFIMLLKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_DPIIFIMLLKN_OFFSET))(this);
		}

		::System::Void LKMFGHJHOJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_LKMFGHJHOJE_OFFSET))(this);
		}

		::System::Void GAIKNBGNMML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_GAIKNBGNMML_OFFSET))(this);
		}

		::MoleMole::UIHollowCardItemBtnWidgetController* AHBBHPLNOHB()
		{
			return ((::MoleMole::UIHollowCardItemBtnWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_AHBBHPLNOHB_OFFSET))(this);
		}

		::System::Void HPKNFHHBDFO(::System::Int32 BIOCAHKFBAA, ::System::Boolean NKLIPHAPDFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_HPKNFHHBDFO_OFFSET))(this, BIOCAHKFBAA, NKLIPHAPDFP);
		}

		::UnityEngine::Bounds PHHMFBEJMOE(::UnityEngine::RectTransform* AHBIMMJGOOE)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_PHHMFBEJMOE_OFFSET))(this, AHBIMMJGOOE);
		}

		::System::Void KBCFEMCBMEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KBCFEMCBMEN_OFFSET))(this);
		}

		::System::Void KEHLNECDLLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KEHLNECDLLN_OFFSET))(this);
		}

		::System::Void KCBGPPHICIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_KCBGPPHICIE_OFFSET))(this);
		}

		::System::Void MEFGGJJOJGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_MEFGGJJOJGH_OFFSET))(this);
		}

		::System::Void FFLCHHCMBOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_FFLCHHCMBOL_OFFSET))(this);
		}

		::System::Void FGLOEIHNBHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_FGLOEIHNBHF_OFFSET))(this);
		}

		::System::Void DJDBCHLAEBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_DJDBCHLAEBP_OFFSET))(this);
		}

		::System::Void JFNFCJLHIPK(::MoleMole::UIWholeEffectWidgetController_FoldType EDLHIBBHHIK, ::System::Boolean BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIWholeEffectWidgetController_FoldType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWHOLEEFFECTWIDGETCONTROLLER_JFNFCJLHIPK_OFFSET))(this, EDLHIBBHHIK, BAOFJNDGGCL);
		}
	};
}
