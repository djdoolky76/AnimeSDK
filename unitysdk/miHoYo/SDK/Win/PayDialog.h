#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Confirm_ConfirmResult.h"
#include "unitysdk/MiHoYo/SDK/PayPlat.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::Win { class QRCode; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class Toggle; }

#define MIHOYO_SDK_WIN_PAYDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x14045180)
#define MIHOYO_SDK_WIN_PAYDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x14046910)
#define MIHOYO_SDK_WIN_PAYDIALOG_CLICKALIPAYBTN_OFFSET UNITYSDK_OFFSET(0x14046600)
#define MIHOYO_SDK_WIN_PAYDIALOG_CLICKWEIXINPAYBTN_OFFSET UNITYSDK_OFFSET(0x14046520)
#define MIHOYO_SDK_WIN_PAYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x14046A10)
#define MIHOYO_SDK_WIN_PAYDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x140450F0)
#define MIHOYO_SDK_WIN_PAYDIALOG_PAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x14046490)
#define MIHOYO_SDK_WIN_PAYDIALOG_REFRESHGOODSINFO_OFFSET UNITYSDK_OFFSET(0x14046C70)
#define MIHOYO_SDK_WIN_PAYDIALOG_REFRESH_OFFSET UNITYSDK_OFFSET(0x140464B0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x14045100)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYLOADING_OFFSET UNITYSDK_OFFSET(0x140476E0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x140474B0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x140466E0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x14047600)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x140467D0)
#define MIHOYO_SDK_WIN_PAYDIALOG_START_OFFSET UNITYSDK_OFFSET(0x14046AE0)
#define MIHOYO_SDK_WIN_PAYDIALOG__BACK_B__62_0_OFFSET UNITYSDK_OFFSET(0x14047490)
#define MIHOYO_SDK_WIN_PAYDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x140467C0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int PayDialog_TypeDefinitionIndex = 45075;

	class PayDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::Win::PayDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Win::PayDialog**)Il2CppClass::FromTypeDefinitionIndex(PayDialog_TypeDefinitionIndex)->GetStaticField(0x23F30, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* BackButtonPath; // 0x0
		// static const ::System::String* GoodsContentGameObjectPath; // 0x0
		// static const ::System::String* GoodsNameTextPath; // 0x0
		// static const ::System::String* GoodsPriceTextPath; // 0x0
		// static const ::System::String* AliPayBtnPath; // 0x0
		// static const ::System::String* WeixinPayBtnPath; // 0x0
		// static const ::System::String* QRCodePath; // 0x0
		// static const ::System::String* QRCodePayTextPath; // 0x0
		// static const ::System::String* OverdueContentPath; // 0x0
		// static const ::System::String* RefreshButtonPath; // 0x0
		// static const ::System::String* LoadingPath; // 0x0
		// static const ::System::String* StatusGameObjectPath; // 0x0
		// static const ::System::String* SuccessContentPath; // 0x0
		// static const ::System::String* FailContentPath; // 0x0
		// static const ::System::String* FailRefreshButtonPath; // 0x0
		// static const ::System::String* SuccessRefreshButtonPath; // 0x0
		// static const ::System::String* LoginTipsObjectPath; // 0x0
		// static const ::System::String* QRCodeContentPath; // 0x0
		// static const ::System::String* CreateOrderFailObjectPath; // 0x0
		// static const ::System::String* CreateOrderFailButtonPath; // 0x0
		::System::Action* OnBack; // 0x60
		::System::Action* OnPaySuccess; // 0x68
		::System::Action_1<::MiHoYo::SDK::PayPlat>* OnSelectPayType; // 0x70
		::UnityEngine::UI::Button* backButton; // 0x78
		::UnityEngine::GameObject* goodsContentGameObject; // 0x80
		::UnityEngine::UI::Text* goodsNameText; // 0x88
		::UnityEngine::UI::Text* goodsPriceText; // 0x90
		::UnityEngine::UI::Toggle* aliPayToggle; // 0x98
		::UnityEngine::UI::Image* aliPayImage; // 0xA0
		::UnityEngine::UI::Toggle* weixinPayToggle; // 0xA8
		::UnityEngine::UI::Image* weixinPayImage; // 0xB0
		::UnityEngine::GameObject* qrCodeGameObject; // 0xB8
		::MiHoYo::SDK::Win::QRCode* qrCodeCS; // 0xC0
		::UnityEngine::UI::Text* payTipsText; // 0xC8
		::UnityEngine::GameObject* overdueGameObject; // 0xD0
		::UnityEngine::UI::Button* overdueRefreshButton; // 0xD8
		::UnityEngine::GameObject* loadingGameObject; // 0xE0
		::UnityEngine::GameObject* statusContentGameObject; // 0xE8
		::UnityEngine::GameObject* successContentGameObject; // 0xF0
		::UnityEngine::GameObject* failContentGameObject; // 0xF8
		::UnityEngine::UI::Button* failRefreshButton; // 0x100
		::UnityEngine::UI::Button* successRefreshButton; // 0x108
		::UnityEngine::GameObject* qrCodeContentGameObject; // 0x110
		::UnityEngine::GameObject* createOrderFailGameObject; // 0x118
		::UnityEngine::UI::Button* retryButton; // 0x120
		::MiHoYo::SDK::JSONNode* goodsInfo; // 0x128
		::MiHoYo::SDK::PayPlat payPlat; // 0x130

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_ONDESTROY_OFFSET))(this);
		}

		::System::Void ShowNetworkError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOWNETWORKERROR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void PaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_PAYSUCCESS_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_REFRESH_OFFSET))(this);
		}

		::System::Void ShowQRCodeOverdue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODEOVERDUE_OFFSET))(this);
		}

		static ::System::Void Show(::MiHoYo::SDK::JSONNode* EBB80692772A467F, ::MiHoYo::SDK::PayPlat B5F753A5D1AE163E)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::PayPlat))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOW_OFFSET))(EBB80692772A467F, B5F753A5D1AE163E);
		}

		::System::Void ClickWeixinPayBtn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_CLICKWEIXINPAYBTN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Back()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_BACK_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_HIDE_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_START_OFFSET))(this);
		}

		::System::Void _Back_b__62_0(::MiHoYo::SDK::Confirm_ConfirmResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Confirm_ConfirmResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG__BACK_B__62_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void ShowPaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYSUCCESS_OFFSET))(this);
		}

		::System::Void ClickAliPayBtn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_CLICKALIPAYBTN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshGoodsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_REFRESHGOODSINFO_OFFSET))(this);
		}

		::System::Void ShowQRCode(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODE_OFFSET))(this, F5A00129B31EBC0C);
		}

		::System::Void ShowPayLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYLOADING_OFFSET))(this);
		}
	};
}
