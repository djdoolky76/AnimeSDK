#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIGeneralPurchaseDialogContext_CurrencyType.h"
#include "unitysdk/MoleMole/UIGeneralPurchaseDialogContext_DialogType.h"

class HBHMNJDKPLM;
class IBPFCIAIPLH;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_CUSTOMDETAILACTION_OFFSET UNITYSDK_OFFSET(0x170B3B50)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_GOODSINFO_OFFSET UNITYSDK_OFFSET(0x170B3B90)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_ONPURCHASE_OFFSET UNITYSDK_OFFSET(0x170B3B30)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_PREPURCHASECONFIRM_OFFSET UNITYSDK_OFFSET(0x170B3B70)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_CUSTOMDETAILACTION_OFFSET UNITYSDK_OFFSET(0x170B3B60)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_GOODSINFO_OFFSET UNITYSDK_OFFSET(0x170B3BA0)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_ONPURCHASE_OFFSET UNITYSDK_OFFSET(0x170B3B40)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_PREPURCHASECONFIRM_OFFSET UNITYSDK_OFFSET(0x170B3B80)
#define MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x170B3BB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralPurchaseDialogContext_TypeDefinitionIndex = 45668;

	class UIGeneralPurchaseDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* _CustomDetailAction_k__BackingField; // 0x28
		::System::Action_1<::HBHMNJDKPLM*>* _OnPurchase_k__BackingField; // 0x30
		::IBPFCIAIPLH* _GoodsInfo_k__BackingField; // 0x38
		::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>* _PrePurchaseConfirm_k__BackingField; // 0x40
		::MoleMole::UIGeneralPurchaseDialogContext_DialogType ViewType; // 0x48
		::System::Boolean hideDesc2; // 0x4C
		::System::Byte _padding0[0x3];
		::MoleMole::UIGeneralPurchaseDialogContext_CurrencyType type; // 0x50

		::System::Void _ctor(::IBPFCIAIPLH* info, ::System::Action_1<::HBHMNJDKPLM*>* onPurchase, ::MoleMole::UIGeneralPurchaseDialogContext_DialogType type)
		{
			return ((::System::Void(*)(::PVOID, ::IBPFCIAIPLH*, ::System::Action_1<::HBHMNJDKPLM*>*, ::MoleMole::UIGeneralPurchaseDialogContext_DialogType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT__CTOR_OFFSET))(this, info, onPurchase, type);
		}

		::System::Action_1<::HBHMNJDKPLM*>* get_OnPurchase()
		{
			return ((::System::Action_1<::HBHMNJDKPLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_ONPURCHASE_OFFSET))(this);
		}

		::System::Void set_OnPurchase(::System::Action_1<::HBHMNJDKPLM*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::HBHMNJDKPLM*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_ONPURCHASE_OFFSET))(this, value);
		}

		::System::Action_1<::System::Int32>* get_CustomDetailAction()
		{
			return ((::System::Action_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_CUSTOMDETAILACTION_OFFSET))(this);
		}

		::System::Void set_CustomDetailAction(::System::Action_1<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_CUSTOMDETAILACTION_OFFSET))(this, value);
		}

		::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>* get_PrePurchaseConfirm()
		{
			return ((::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_PREPURCHASECONFIRM_OFFSET))(this);
		}

		::System::Void set_PrePurchaseConfirm(::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_PREPURCHASECONFIRM_OFFSET))(this, value);
		}

		::IBPFCIAIPLH* get_GoodsInfo()
		{
			return ((::IBPFCIAIPLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_GET_GOODSINFO_OFFSET))(this);
		}

		::System::Void set_GoodsInfo(::IBPFCIAIPLH* value)
		{
			return ((::System::Void(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALPURCHASEDIALOGCONTEXT_SET_GOODSINFO_OFFSET))(this, value);
		}
	};
}
