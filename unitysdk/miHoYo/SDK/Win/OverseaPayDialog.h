#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Confirm_ConfirmResult.h"
#include "unitysdk/MiHoYo/SDK/PayVendor.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class Toggle; }

#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x13F1A6A0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x13F188B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKAMEXVENDOR_OFFSET UNITYSDK_OFFSET(0x13F18AB0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKECMCVENDOR_OFFSET UNITYSDK_OFFSET(0x13F1A5C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKJCBVENDOR_OFFSET UNITYSDK_OFFSET(0x13F18590)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYBUTTON_OFFSET UNITYSDK_OFFSET(0x13F1C2B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYPALVENDOR_OFFSET UNITYSDK_OFFSET(0x13F1C310)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYSUCCESSBUTTON_OFFSET UNITYSDK_OFFSET(0x13F184F0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYTYPEBUTTON_OFFSET UNITYSDK_OFFSET(0x13F1C180)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKVISAVENDOR_OFFSET UNITYSDK_OFFSET(0x13F1A680)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDEBUYLOADING_OFFSET UNITYSDK_OFFSET(0x13F1A4C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x13F189B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13F1A590)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESHPAYINFO_OFFSET UNITYSDK_OFFSET(0x13F18AC0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESH_OFFSET UNITYSDK_OFFSET(0x13F1A570)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SETVENDORS_OFFSET UNITYSDK_OFFSET(0x13F1A690)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWBUYLOADING_OFFSET UNITYSDK_OFFSET(0x13F18A80)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x13F1A4F0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x13F18510)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x13F1C190)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_START_OFFSET UNITYSDK_OFFSET(0x13F1A5D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x13F185A0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG__BACK_B__87_0_OFFSET UNITYSDK_OFFSET(0x13F1C290)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F1A5A0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int OverseaPayDialog_TypeDefinitionIndex = 44339;

	class OverseaPayDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::Win::OverseaPayDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Win::OverseaPayDialog**)Il2CppClass::FromTypeDefinitionIndex(OverseaPayDialog_TypeDefinitionIndex)->GetStaticField(0x23F20, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* BackButtonPath; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* GoodsContentGameObjectPath; // 0x0
		// static const ::System::String* GoodsNameTextPath; // 0x0
		// static const ::System::String* GoodsPriceTextPath; // 0x0
		// static const ::System::String* PayTypeTitleTextPath; // 0x0
		// static const ::System::String* PayTypeBtnPath; // 0x0
		// static const ::System::String* PayTypeBtnTextPath; // 0x0
		// static const ::System::String* SubPayTypeTitleTextPath; // 0x0
		// static const ::System::String* VisaBtnPath; // 0x0
		// static const ::System::String* MasterCardBtnPath; // 0x0
		// static const ::System::String* AmericanExpressBtnPath; // 0x0
		// static const ::System::String* JCBBtnPath; // 0x0
		// static const ::System::String* PayPalBtnPath; // 0x0
		// static const ::System::String* PayButtonPath; // 0x0
		// static const ::System::String* PayButtonTitlePath; // 0x0
		// static const ::System::String* PayButtonLoadingObjectPath; // 0x0
		// static const ::System::String* PayStatusObjectPath; // 0x0
		// static const ::System::String* PaySuccessObjectPath; // 0x0
		// static const ::System::String* PaySuccessTitleTextPath; // 0x0
		// static const ::System::String* PaySuccessTipsTextPath; // 0x0
		// static const ::System::String* PaySuccessButtonPath; // 0x0
		// static const ::System::String* PaySuccessButtonTextPath; // 0x0
		// static const ::System::String* PayFailObjectPath; // 0x0
		// static const ::System::String* PayFailTitleTextPath; // 0x0
		// static const ::System::String* PayFailTipsTextPath; // 0x0
		// static const ::System::String* PayFailButtonPath; // 0x0
		// static const ::System::String* PayFailButtonTextPath; // 0x0
		::System::Action* OnBack; // 0x60
		::System::Action* OnRefresh; // 0x68
		::System::Action_1<::MiHoYo::SDK::PayVendor>* OnPay; // 0x70
		::System::Action* OnPaySuccess; // 0x78
		::UnityEngine::UI::Button* backButton; // 0x80
		::UnityEngine::UI::Text* dialogTitleText; // 0x88
		::UnityEngine::GameObject* goodsContentGameObject; // 0x90
		::UnityEngine::UI::Text* goodsNameText; // 0x98
		::UnityEngine::UI::Text* goodsPriceText; // 0xA0
		::UnityEngine::UI::Text* payTypeTitleText; // 0xA8
		::UnityEngine::UI::Toggle* payTypeButton; // 0xB0
		::UnityEngine::UI::Text* payTypeButtonText; // 0xB8
		::UnityEngine::UI::Text* subPayTypeTitleText; // 0xC0
		::UnityEngine::UI::Toggle* visaToggle; // 0xC8
		::UnityEngine::UI::Toggle* masterCardToggle; // 0xD0
		::UnityEngine::UI::Toggle* americanExpressToggle; // 0xD8
		::UnityEngine::UI::Toggle* jcbToggle; // 0xE0
		::UnityEngine::UI::Toggle* payPalToggle; // 0xE8
		::UnityEngine::UI::Button* payButton; // 0xF0
		::UnityEngine::UI::Text* payButtonTitleText; // 0xF8
		::UnityEngine::GameObject* payButtonLoadingObject; // 0x100
		::UnityEngine::GameObject* payStatusObject; // 0x108
		::UnityEngine::GameObject* paySuccessObject; // 0x110
		::UnityEngine::UI::Text* paySuccessTitleText; // 0x118
		::UnityEngine::UI::Text* paySuccessTipsText; // 0x120
		::UnityEngine::UI::Button* paySuccessButton; // 0x128
		::UnityEngine::UI::Text* paySuccessButtonText; // 0x130
		::UnityEngine::GameObject* payFailObject; // 0x138
		::UnityEngine::UI::Text* payFailTitleText; // 0x140
		::UnityEngine::UI::Text* payFailTipsText; // 0x148
		::UnityEngine::UI::Button* payFailButton; // 0x150
		::UnityEngine::UI::Text* payFailButtonText; // 0x158
		::MiHoYo::SDK::JSONNode* payInfo; // 0x160
		::MiHoYo::SDK::JSONObject* vendors; // 0x168
		::MiHoYo::SDK::PayVendor selectVendor; // 0x170
		::MiHoYo::SDK::PayVendor defaultPayVendor; // 0x174
		::System::Boolean isPaying; // 0x178

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void ClickPaySuccessButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYSUCCESSBUTTON_OFFSET))(this);
		}

		::System::Void ShowPaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWPAYSUCCESS_OFFSET))(this);
		}

		::System::Void ClickJCBVendor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKJCBVENDOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_UPDATETEXT_OFFSET))(this);
		}

		::System::Void Back()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDE_OFFSET))();
		}

		::System::Void ShowBuyLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWBUYLOADING_OFFSET))(this);
		}

		::System::Void ClickAMEXVendor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKAMEXVENDOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshPayInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESHPAYINFO_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESH_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClickECMCVendor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKECMCVENDOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_START_OFFSET))(this);
		}

		::System::Void ClickVisaVendor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKVISAVENDOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetVendors(::MiHoYo::SDK::JSONObject* EEA939F0945786F3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SETVENDORS_OFFSET))(this, EEA939F0945786F3);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void HideBuyLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDEBUYLOADING_OFFSET))(this);
		}

		::System::Void ShowNetworkError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWNETWORKERROR_OFFSET))(this);
		}

		::System::Void ClickPayTypeButton(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYTYPEBUTTON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Show(::MiHoYo::SDK::JSONNode* B3024CD6CFE45067, ::MiHoYo::SDK::JSONObject* FE690D66022860CF, ::MiHoYo::SDK::PayVendor B607AD1CF1730A97)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::PayVendor))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOW_OFFSET))(B3024CD6CFE45067, FE690D66022860CF, B607AD1CF1730A97);
		}

		::System::Void _Back_b__87_0(::MiHoYo::SDK::Confirm_ConfirmResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Confirm_ConfirmResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG__BACK_B__87_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void ClickPayButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYBUTTON_OFFSET))(this);
		}

		::System::Void ClickPayPalVendor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYPALVENDOR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
