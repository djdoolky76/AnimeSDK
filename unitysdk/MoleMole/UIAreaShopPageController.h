#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/UIAreaShopPageController_TabType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"

class FCAJCHPCAAN;
class FOHMHFKJIOC;
class IPADHDBGCMP;
class KKLALBLNLDH;
class MonoUITableScrollV2;
class PGOOCFMDLDP;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIAbyssS2InfoBtnWidgetController; }
namespace MoleMole { class UIAbyssS2TalentItemWidgetController; }
namespace MoleMole { class UIAreaGoodsWidgetController; }
namespace MoleMole { class UIAreaShopPageController_Context; }
namespace MoleMole { class UIAreaShopRoleWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralToggleWidgetControllerWithModel; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_AJCNMEGHCBD_OFFSET UNITYSDK_OFFSET(0x186B1290)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_BBJKDDAGBCJ_OFFSET UNITYSDK_OFFSET(0x186B11B0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETCURLAYER_OFFSET UNITYSDK_OFFSET(0x186AD0A0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETMAXLAYER_OFFSET UNITYSDK_OFFSET(0x186AD2B0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETSORTEDGOODS_OFFSET UNITYSDK_OFFSET(0x186B0350)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_CURSELECTEDGOODSID_OFFSET UNITYSDK_OFFSET(0x186AE990)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x186AC0D0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INBUYTAB_OFFSET UNITYSDK_OFFSET(0x186AC0E0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INCONSOLE_OFFSET UNITYSDK_OFFSET(0x186AEBA0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INSELLTAB_OFFSET UNITYSDK_OFFSET(0x186AC0F0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x186AEAD0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_NETHANDLER_OFFSET UNITYSDK_OFFSET(0x186AEA10)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_UID_OFFSET UNITYSDK_OFFSET(0x186AEC70)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x186AC100)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_IIFNKKGLLOH_OFFSET UNITYSDK_OFFSET(0x186B0A20)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ILHMEJDAEOB_OFFSET UNITYSDK_OFFSET(0x186AF250)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_INDFLPOOCFL_OFFSET UNITYSDK_OFFSET(0x186B1370)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_KNGHKHHEJKH_OFFSET UNITYSDK_OFFSET(0x186AF2C0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_MJKJNNBDIMH_OFFSET UNITYSDK_OFFSET(0x186B0F10)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_NEPOBJNDLCH_OFFSET UNITYSDK_OFFSET(0x186B0D20)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKBTNBUY_OFFSET UNITYSDK_OFFSET(0x186AE0D0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKBTNSELL_OFFSET UNITYSDK_OFFSET(0x186AE920)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKHPINFO_OFFSET UNITYSDK_OFFSET(0x186ACFD0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKMAP_OFFSET UNITYSDK_OFFSET(0x186ACC10)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKPACKAGE_OFFSET UNITYSDK_OFFSET(0x186ACDF0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKREFRESHGOODS_OFFSET UNITYSDK_OFFSET(0x186AFF40)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186AC110)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x186AD3E0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x186B0970)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONITEMCHANGE_OFFSET UNITYSDK_OFFSET(0x186ADF20)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186B04E0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186AC1A0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186AEC80)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_PBOGLMMNIHM_OFFSET UNITYSDK_OFFSET(0x186B1310)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHDESC_OFFSET UNITYSDK_OFFSET(0x186ACAC0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHITEMSVIEW_OFFSET UNITYSDK_OFFSET(0x186ADF80)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHOUTERUI_OFFSET UNITYSDK_OFFSET(0x186AD660)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHSCROLLVIEWITEMS_OFFSET UNITYSDK_OFFSET(0x186AE140)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHSHOPDATA_OFFSET UNITYSDK_OFFSET(0x186AD440)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHTOKENS_OFFSET UNITYSDK_OFFSET(0x186AF880)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER_SETCURSELECTGOODS_OFFSET UNITYSDK_OFFSET(0x186AE810)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x186B0BD0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186B0C60)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186B0CB0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186B0CC0)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186B0CD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAreaShopPageController_TypeDefinitionIndex = 92418;

	class UIAreaShopPageController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* AIKCFCOOIGC; // 0x0
		::MoleMole::UIAreaShopPageController_TabType OEOGNHGCLJG; // 0x318
		::System::Byte _padding0[0x4];
		::KKLALBLNLDH* _view; // 0x320
		::MoleMole::UIGeneralToggleWidgetControllerWithModel* AGAANIGDMEN; // 0x328
		::MoleMole::UIAbyssS2InfoBtnWidgetController* CKOFEEBJOLO; // 0x330
		::FOHMHFKJIOC* BNEEFJKLBCD; // 0x338
		::PGOOCFMDLDP* LAICEIPOIOA; // 0x340
		::System::Collections::Generic::List_1<::MoleMole::UIAreaGoodsWidgetController*>* MHMHFPNIFDF; // 0x348
		::MoleMole::UIAreaShopPageController_Context* EKDBNHKHBNK; // 0x350
		::System::UInt32 DLEKLHADAPN; // 0x358
		::System::Int32 GHPOBBMMHLP; // 0x35C
		::System::Collections::Generic::List_1<::FOHMHFKJIOC*>* POLOEAEFDBB; // 0x360
		::System::Collections::Generic::List_1<::FOHMHFKJIOC*>* LMPINKBHEHO; // 0x368
		::System::Collections::Generic::List_1<::PGOOCFMDLDP*>* OEKBBONBNCD; // 0x370
		::System::UInt32 HDIIPJLGDLJ; // 0x378
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::MoleMole::UIAreaGoodsWidgetController*>* m_ctrlList; // 0x380
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIAbyssS2TalentItemWidgetController*>* m_ctrlDict; // 0x388
		::System::Collections::Generic::List_1<::MoleMole::UIAreaShopRoleWidgetController*>* OBHJPFGDMAG; // 0x390
		::System::Boolean ABKGGHPOCKN; // 0x398

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::System::Boolean get_InBuyTab()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INBUYTAB_OFFSET))(this);
		}

		::System::Boolean get_InSellTab()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INSELLTAB_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void RefreshDesc(::System::Boolean isOn)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHDESC_OFFSET))(this, isOn);
		}

		::System::Void OnClickMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKMAP_OFFSET))(this);
		}

		::System::Void OnClickPackage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKPACKAGE_OFFSET))(this);
		}

		::System::Void OnClickHpInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKHPINFO_OFFSET))(this);
		}

		::System::Int32 GetCurLayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETCURLAYER_OFFSET))(this);
		}

		::System::Int32 GetMaxLayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETMAXLAYER_OFFSET))(this);
		}

		::System::Void OnDataUpdate(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONDATAUPDATE_OFFSET))(this, args);
		}

		::System::Void OnItemChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONITEMCHANGE_OFFSET))(this, args);
		}

		::System::Void OnClickBtnBuy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKBTNBUY_OFFSET))(this);
		}

		::System::Void OnClickBtnSell()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKBTNSELL_OFFSET))(this);
		}

		::System::UInt32 get_CurSelectedGoodsID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_CURSELECTEDGOODSID_OFFSET))(this);
		}

		::FCAJCHPCAAN* get_NetHandler()
		{
			return ((::FCAJCHPCAAN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_NETHANDLER_OFFSET))(this);
		}

		::IPADHDBGCMP* get_Model()
		{
			return ((::IPADHDBGCMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_MODEL_OFFSET))(this);
		}

		::System::Boolean get_InConsole()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_INCONSOLE_OFFSET))(this);
		}

		::System::Void SetCurSelectGoods(::System::Int32 goodsIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_SETCURSELECTGOODS_OFFSET))(this, goodsIndex);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GET_UID_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void RefreshOuterUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHOUTERUI_OFFSET))(this);
		}

		::System::Void OnClickRefreshGoods()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONCLICKREFRESHGOODS_OFFSET))(this);
		}

		::System::Void RefreshTokens()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHTOKENS_OFFSET))(this);
		}

		::System::Void RefreshShopData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHSHOPDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::FOHMHFKJIOC*>* GetSortedGoods(::System::Collections::Generic::List_1<::FOHMHFKJIOC*>* goodsIDList)
		{
			return ((::System::Collections::Generic::List_1<::FOHMHFKJIOC*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::FOHMHFKJIOC*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_GETSORTEDGOODS_OFFSET))(this, goodsIDList);
		}

		::System::Void RefreshScrollViewItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHSCROLLVIEWITEMS_OFFSET))(this);
		}

		::System::Void RefreshItemsView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_REFRESHITEMSVIEW_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnFighter_PropertyValueChanged(::System::UInt32 FighterId, ::MoleMole::Config::BaseProperty type, ::System::String* customType, ::System::Double oldValue, ::System::Double newValue)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET))(this, FighterId, type, customType, oldValue, newValue);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MoleMole::ScrollViewItemWidgetController* NEPOBJNDLCH(::System::Func_1<::MoleMole::UIControlReference*>* HICIJLFGCNL)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_NEPOBJNDLCH_OFFSET))(this, HICIJLFGCNL);
		}

		::MonoUITableScrollV2* ILHMEJDAEOB()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_ILHMEJDAEOB_OFFSET))(this);
		}

		::System::Void MJKJNNBDIMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_MJKJNNBDIMH_OFFSET))(this);
		}

		::System::Void KNGHKHHEJKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_KNGHKHHEJKH_OFFSET))(this);
		}

		::System::Void BBJKDDAGBCJ(::System::Boolean PEAMMBJHFOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_BBJKDDAGBCJ_OFFSET))(this, PEAMMBJHFOP);
		}

		::System::Boolean AJCNMEGHCBD(::PGOOCFMDLDP* CLNKAKKJGIA)
		{
			return ((::System::Boolean(*)(::PVOID, ::PGOOCFMDLDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_AJCNMEGHCBD_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Void IIFNKKGLLOH(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_IIFNKKGLLOH_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
		}

		::System::Void PBOGLMMNIHM(::System::Boolean PEAMMBJHFOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_PBOGLMMNIHM_OFFSET))(this, PEAMMBJHFOP);
		}

		::System::Void INDFLPOOCFL(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER_INDFLPOOCFL_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
