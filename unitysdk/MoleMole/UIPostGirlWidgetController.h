#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKMNFHEMIGL.h"
#include "unitysdk/HFPAHPGGAAO.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class DPEBOGMDJAN;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIPostGirlItemWidgetController; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_AMFDELMDFFM_OFFSET UNITYSDK_OFFSET(0x1B79DC80)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_CLEARPOSTGIRLIDS_OFFSET UNITYSDK_OFFSET(0x1B79D940)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_COCPLHFCPML_OFFSET UNITYSDK_OFFSET(0x1B79E460)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_FBOBBOKLOOL_OFFSET UNITYSDK_OFFSET(0x1B79E260)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_GFFOBOIGLJI_OFFSET UNITYSDK_OFFSET(0x1B79E6E0)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ICDPNHPEKJD_OFFSET UNITYSDK_OFFSET(0x1B79E770)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_LJIFGPMOIJK_OFFSET UNITYSDK_OFFSET(0x1B79E980)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_MMIOHNINGHD_OFFSET UNITYSDK_OFFSET(0x1B79EBB0)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_NOMHBMHEEKA_OFFSET UNITYSDK_OFFSET(0x1B79E760)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B79D180)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1B79D290)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONSELECTPOSTGIRLFROMTYPE_OFFSET UNITYSDK_OFFSET(0x1B79D990)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONSETSELECTTYPE_OFFSET UNITYSDK_OFFSET(0x1B79D5E0)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B79D210)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B79CE30)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B79D110)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_PGCLAHJNIKE_OFFSET UNITYSDK_OFFSET(0x1B79D350)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_PIJIAGJJKOF_OFFSET UNITYSDK_OFFSET(0x1B79D640)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x1B79D580)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1B79D430)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_SETONCLICK_OFFSET UNITYSDK_OFFSET(0x1B79D3E0)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_TRIGGERCURRENTCLICK_OFFSET UNITYSDK_OFFSET(0x1B79DC30)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_TRYREADNEW_OFFSET UNITYSDK_OFFSET(0x1B79DB00)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B79DF20)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B79DF90)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1B79E020)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B79E0B0)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B79E140)
#define MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B79E1D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPostGirlWidgetController_TypeDefinitionIndex = 50274;

	class UIPostGirlWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::DPEBOGMDJAN* _view; // 0x2B8
		::System::Action_2<::System::Int32, ::System::Boolean>* EDPNDMCCEKC; // 0x2C0
		::System::Collections::Generic::List_1<::System::Int32>* HNDOMBPBNNM; // 0x2C8
		::System::Int32 BLCGDMBDCNN; // 0x2D0
		::HFPAHPGGAAO BNKKFCLNHOP; // 0x2D4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void SetOnClick(::System::Action_2<::System::Int32, ::System::Boolean>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_SETONCLICK_OFFSET))(this, onClick);
		}

		::System::Void RefreshView(::System::Collections::Generic::List_1<::System::Int32>* postGirlIDs, ::System::Int32 overrideSelectIdx)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, postGirlIDs, overrideSelectIdx);
		}

		::System::Void RefreshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_REFRESHDATA_OFFSET))(this);
		}

		::System::Void OnSetSelectType(::HFPAHPGGAAO selectType)
		{
			return ((::System::Void(*)(::PVOID, ::HFPAHPGGAAO))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONSETSELECTTYPE_OFFSET))(this, selectType);
		}

		::System::Void ClearPostGirlIDs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_CLEARPOSTGIRLIDS_OFFSET))(this);
		}

		::System::Void OnSelectPostGirlFromType(::BKMNFHEMIGL fromType, ::System::Int32 overrideSelectID)
		{
			return ((::System::Void(*)(::PVOID, ::BKMNFHEMIGL, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ONSELECTPOSTGIRLFROMTYPE_OFFSET))(this, fromType, overrideSelectID);
		}

		::System::Void TryReadNew()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_TRYREADNEW_OFFSET))(this);
		}

		::System::Void TriggerCurrentClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_TRIGGERCURRENTCLICK_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MoleMole::UIPostGirlItemWidgetController* FBOBBOKLOOL(::System::Int32 IGDADEKCFMG)
		{
			return ((::MoleMole::UIPostGirlItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_FBOBBOKLOOL_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void PGCLAHJNIKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_PGCLAHJNIKE_OFFSET))(this);
		}

		::MoleMole::UIPostGirlItemWidgetController* GFFOBOIGLJI(::System::Int32 HOGEAOCHEMN)
		{
			return ((::MoleMole::UIPostGirlItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_GFFOBOIGLJI_OFFSET))(this, HOGEAOCHEMN);
		}

		::System::Void NOMHBMHEEKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_NOMHBMHEEKA_OFFSET))(this);
		}

		::System::Void ICDPNHPEKJD(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_ICDPNHPEKJD_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void COCPLHFCPML(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_COCPLHFCPML_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void LJIFGPMOIJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_LJIFGPMOIJK_OFFSET))(this);
		}

		::System::Void AMFDELMDFFM(::System::Int32 BIOCAHKFBAA, ::System::Boolean EBHGGPJHGCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_AMFDELMDFFM_OFFSET))(this, BIOCAHKFBAA, EBHGGPJHGCG);
		}

		::System::Void PIJIAGJJKOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_PIJIAGJJKOF_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* MMIOHNINGHD(::System::Func_1<::MoleMole::UIControlReference*>* IIAKLKCBGPD)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPOSTGIRLWIDGETCONTROLLER_MMIOHNINGHD_OFFSET))(this, IIAKLKCBGPD);
		}
	};
}
