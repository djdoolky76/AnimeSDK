#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/Nullable_1.h"

class GGBIMHFHFIP;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UITabBtn03RowWidgetController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UISETTINGPAGECONTROLLER_APFDAOPLDIL_OFFSET UNITYSDK_OFFSET(0x15829A30)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_CEGDAIPGKOB_OFFSET UNITYSDK_OFFSET(0x15828140)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_DBPLBMBNBLL_OFFSET UNITYSDK_OFFSET(0x15829BE0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_DGLMHJOMFMM_OFFSET UNITYSDK_OFFSET(0x15829AE0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_FOBAHOGEEJG_OFFSET UNITYSDK_OFFSET(0x15829CC0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_FOKOJHEGOEO_OFFSET UNITYSDK_OFFSET(0x15829460)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x15828CD0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_GETSHOWSETTINGTYPES_OFFSET UNITYSDK_OFFSET(0x15828C40)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x15827A90)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x15827A80)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_HASCLOSED_OFFSET UNITYSDK_OFFSET(0x15828D10)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x15827BE0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x158284D0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x15827AA0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x15828D50)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x15828BE0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x15828090)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x15827B30)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x158282F0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_PNDCLHOGPMP_OFFSET UNITYSDK_OFFSET(0x158298E0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER_PNDOKOCGBFD_OFFSET UNITYSDK_OFFSET(0x158291E0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15828F10)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x15828FE0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x15829080)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x158290B0)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x15829140)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x15829070)
#define MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x15829150)

namespace MoleMole
{
	inline static constexpr unsigned int UISettingPageController_TypeDefinitionIndex = 48862;

	class UISettingPageController : public ::MoleMole::UIWindowController
	{
	public:
		::GGBIMHFHFIP* _view; // 0x318
		::MoleMole::ESystemSettingType GPFOONBACDD; // 0x320
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::MoleMole::UIBaseController*>* AGFPAGPJBMJ; // 0x328
		::System::Collections::Generic::List_1<::MoleMole::UITabBtn03RowWidgetController*>* BBKJGCPLPOO; // 0x330
		::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* IAKPOFOFEJH; // 0x338
		::System::Collections::Generic::HashSet_1<::MoleMole::ESystemSettingType>* KKKLMFAJGMD; // 0x340
		::System::Boolean APOGCCGCIOP; // 0x348

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* GetShowSettingTypes()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_GETSHOWSETTINGTYPES_OFFSET))(this);
		}

		::System::Nullable_1<::MoleMole::KeyBindingGroupType> GetInitialGamepadBindingGroupType()
		{
			return ((::System::Nullable_1<::MoleMole::KeyBindingGroupType>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET))(this);
		}

		static ::System::Boolean HasClosed()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_HASCLOSED_OFFSET))();
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MoleMole::UIBaseController* PNDOKOCGBFD(::MoleMole::ESystemSettingType KOJDCNIKDNF)
		{
			return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_PNDOKOCGBFD_OFFSET))(this, KOJDCNIKDNF);
		}

		::System::Void FOKOJHEGOEO(::MoleMole::ESystemSettingType KOJDCNIKDNF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_FOKOJHEGOEO_OFFSET))(this, KOJDCNIKDNF);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void PNDCLHOGPMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_PNDCLHOGPMP_OFFSET))(this);
		}

		::MoleMole::ESystemSettingType APFDAOPLDIL(::System::Int32 IGDADEKCFMG)
		{
			return ((::MoleMole::ESystemSettingType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_APFDAOPLDIL_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Void DGLMHJOMFMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_DGLMHJOMFMM_OFFSET))(this);
		}

		::System::Void DBPLBMBNBLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_DBPLBMBNBLL_OFFSET))(this);
		}

		::System::Void CEGDAIPGKOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_CEGDAIPGKOB_OFFSET))(this);
		}

		::System::Void FOBAHOGEEJG(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGPAGECONTROLLER_FOBAHOGEEJG_OFFSET))(this, IGDADEKCFMG);
		}
	};
}
