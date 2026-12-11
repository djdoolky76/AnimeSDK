#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/CNPayNativeType.h"
#include "unitysdk/MiHoYo/SDK/CNPayPlatType.h"
#include "unitysdk/MiHoYo/SDK/Confirm_ConfirmResult.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::Win { class PayPlatInfoModel; }
namespace MiHoYo::SDK::Win { class QRCode; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class Toggle; }

#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x14088E60)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x140848A0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKALIPAYBTN_OFFSET UNITYSDK_OFFSET(0x140885E0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKFOLDSWITCH_OFFSET UNITYSDK_OFFSET(0x14085350)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKWECHATPAYBTN_OFFSET UNITYSDK_OFFSET(0x14088A20)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_DIALOGANIMATOREND_OFFSET UNITYSDK_OFFSET(0x14084FC0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_FAILREFRESH_OFFSET UNITYSDK_OFFSET(0x140858D0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_GET_CODELINKTYPE_OFFSET UNITYSDK_OFFSET(0x140885C0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x14087890)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14085800)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_OVERDUEREFRESH_OFFSET UNITYSDK_OFFSET(0x14085A90)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_PAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x14084CD0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_REFRESHGOODSINFO_OFFSET UNITYSDK_OFFSET(0x14087B70)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SET_CODELINKTYPE_OFFSET UNITYSDK_OFFSET(0x140885D0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x14085CD0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYLOADING_OFFSET UNITYSDK_OFFSET(0x14087670)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYPLATLIST_OFFSET UNITYSDK_OFFSET(0x14085EC0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x140873D0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEERROR_OFFSET UNITYSDK_OFFSET(0x14087760)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x14084E90)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x14087960)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x140847B0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_START_OFFSET UNITYSDK_OFFSET(0x14087AB0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG__BACK_B__118_0_OFFSET UNITYSDK_OFFSET(0x14088370)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14087A90)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int CNPayPlatDialog_TypeDefinitionIndex = 45252;

	class CNPayPlatDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::Win::CNPayPlatDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Win::CNPayPlatDialog**)Il2CppClass::FromTypeDefinitionIndex(CNPayPlatDialog_TypeDefinitionIndex)->GetStaticField(0x23720, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* AnimateClipLeftToRightName; // 0x0
		// static const ::System::String* AnimateClipRightToLeftName; // 0x0
		// static const ::System::String* DialogPath; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* CloseButtonPath; // 0x0
		// static const ::System::String* GoodsContentGameObjectPath; // 0x0
		// static const ::System::String* GoodsNameTextPath; // 0x0
		// static const ::System::String* GoodsPriceTextPath; // 0x0
		// static const ::System::String* QRCodePath; // 0x0
		// static const ::System::String* OverdueContentPath; // 0x0
		// static const ::System::String* RefreshButtonPath; // 0x0
		// static const ::System::String* OverdueContentTextPath; // 0x0
		// static const ::System::String* LoadingPath; // 0x0
		// static const ::System::String* StatusGameObjectPath; // 0x0
		// static const ::System::String* SuccessContentPath; // 0x0
		// static const ::System::String* FailContentPath; // 0x0
		// static const ::System::String* FailRefreshButtonPath; // 0x0
		// static const ::System::String* SuccessRefreshButtonPath; // 0x0
		// static const ::System::String* QRCodeContentPath; // 0x0
		// static const ::System::String* CreateOrderFailObjectPath; // 0x0
		// static const ::System::String* CreateOrderFailButtonPath; // 0x0
		// static const ::System::String* BottomContentPath; // 0x0
		// static const ::System::String* SupportPath; // 0x0
		// static const ::System::String* SupportPlatAliPayPath; // 0x0
		// static const ::System::String* SupportPlatWechatPayPath; // 0x0
		// static const ::System::String* SupportPlatUnionPayPath; // 0x0
		// static const ::System::String* SupportPlatTextPath; // 0x0
		// static const ::System::String* SupportPlatRecommendPath; // 0x0
		// static const ::System::String* SupportPlatMarketPath; // 0x0
		// static const ::System::String* ExpandPath; // 0x0
		// static const ::System::String* FoldPath; // 0x0
		// static const ::System::String* AliPayButtonPath; // 0x0
		// static const ::System::String* WechatPayButtonPath; // 0x0
		// static const ::System::String* ExpandPayRecommendPath; // 0x0
		// static const ::System::String* ExpandPayTipsTextPath; // 0x0
		// static const ::System::String* ExpandMarketPath; // 0x0
		// static const ::System::String* FoldSwitchButtonPath; // 0x0
		// static const ::System::String* FoldSwitchTextPath; // 0x0
		// static const ::System::String* FoldAnimatePath; // 0x0
		// static const ::System::String* FoldAnimateQRCodePath; // 0x0
		// static const ::System::String* FoldAnimateLoadingPath; // 0x0
		::System::Action* OnBack; // 0x60
		::System::Action* OnPaySuccess; // 0x68
		::System::Action* OnRefresh; // 0x70
		::System::Action_1<::MiHoYo::SDK::Win::PayPlatInfoModel*>* OnSelectPayType; // 0x78
		::UnityEngine::GameObject* dialogObject; // 0x80
		::UnityEngine::GameObject* titleTextGameObject; // 0x88
		::UnityEngine::UI::Button* closeButton; // 0x90
		::UnityEngine::GameObject* goodsContentGameObject; // 0x98
		::UnityEngine::UI::Text* goodsNameText; // 0xA0
		::UnityEngine::UI::Text* goodsPriceText; // 0xA8
		::UnityEngine::UI::Text* overdueContentText; // 0xB0
		::UnityEngine::GameObject* qrCodeGameObject; // 0xB8
		::MiHoYo::SDK::Win::QRCode* qrCodeCS; // 0xC0
		::UnityEngine::GameObject* overdueGameObject; // 0xC8
		::UnityEngine::UI::Button* overdueRefreshButton; // 0xD0
		::UnityEngine::GameObject* loadingGameObject; // 0xD8
		::UnityEngine::GameObject* statusContentGameObject; // 0xE0
		::UnityEngine::GameObject* successContentGameObject; // 0xE8
		::UnityEngine::GameObject* failContentGameObject; // 0xF0
		::UnityEngine::UI::Button* failRefreshButton; // 0xF8
		::UnityEngine::UI::Button* successRefreshButton; // 0x100
		::UnityEngine::GameObject* qrCodeContentGameObject; // 0x108
		::UnityEngine::GameObject* createOrderFailGameObject; // 0x110
		::UnityEngine::UI::Button* retryButton; // 0x118
		::UnityEngine::GameObject* bottomContentGameObject; // 0x120
		::UnityEngine::GameObject* supportGameObject; // 0x128
		::UnityEngine::GameObject* supportPlatAliPayGameObject; // 0x130
		::UnityEngine::GameObject* supportPlatWechatPayGameObject; // 0x138
		::UnityEngine::GameObject* supportPlatUnionPayGameObject; // 0x140
		::UnityEngine::GameObject* expandGameObject; // 0x148
		::UnityEngine::GameObject* foldGameObject; // 0x150
		::UnityEngine::UI::Toggle* aliPayToggle; // 0x158
		::UnityEngine::UI::Image* aliPayImage; // 0x160
		::UnityEngine::UI::Toggle* wechatPayToggle; // 0x168
		::UnityEngine::UI::Image* wechatPayImage; // 0x170
		::UnityEngine::GameObject* aliPayToggleGameObject; // 0x178
		::UnityEngine::GameObject* wechatPayToggleGameObject; // 0x180
		::UnityEngine::UI::Button* foldSwitchButton; // 0x188
		::UnityEngine::UI::Text* foldSwitchText; // 0x190
		::UnityEngine::UI::Text* expandPayTipsText; // 0x198
		::UnityEngine::GameObject* expandMarketGameObject; // 0x1A0
		::UnityEngine::GameObject* foldAnimateGameObject; // 0x1A8
		::UnityEngine::Animator* dialogAnimator; // 0x1B0
		::UnityEngine::GameObject* foldAnimateQRCodeGameObject; // 0x1B8
		::UnityEngine::UI::RawImage* foldAnimateQRCodeRawImage; // 0x1C0
		::UnityEngine::GameObject* foldAnimateLoadingGameObject; // 0x1C8
		::UnityEngine::Texture2D* copyTexture; // 0x1D0
		::MiHoYo::SDK::JSONNode* goodsInfo; // 0x1D8
		::MiHoYo::SDK::CNPayNativeType curNativeType; // 0x1E0
		::MiHoYo::SDK::CNPayPlatType curPayPlat; // 0x1E4
		::MiHoYo::SDK::Win::PayPlatInfoModel* aliPayPlatInfo; // 0x1E8
		::MiHoYo::SDK::Win::PayPlatInfoModel* wechatPayPlatInfo; // 0x1F0
		::System::Boolean isQRCodeLoading; // 0x1F8
		::System::Byte _padding0[0x7];
		::System::String* _CodeLinkType_k__BackingField; // 0x200

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG__CTOR_OFFSET))(this);
		}

		static ::System::Void Show(::MiHoYo::SDK::JSONNode* EBB80692772A467F)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOW_OFFSET))(EBB80692772A467F);
		}

		::System::Void Back()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_OFFSET))(this);
		}

		::System::Void PaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_PAYSUCCESS_OFFSET))(this);
		}

		::System::Void ShowQRCodeOverdue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEOVERDUE_OFFSET))(this);
		}

		::System::Void ClickFoldSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKFOLDSWITCH_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_ONDESTROY_OFFSET))(this);
		}

		::System::Void FailRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_FAILREFRESH_OFFSET))(this);
		}

		::System::Void OverdueRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_OVERDUEREFRESH_OFFSET))(this);
		}

		::System::Void ShowNetworkError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWNETWORKERROR_OFFSET))(this);
		}

		::System::Void ShowPayPlatList(::System::Collections::Generic::List_1<::MiHoYo::SDK::Win::PayPlatInfoModel*>* B0F0430B99CA6900, ::MiHoYo::SDK::CNPayNativeType F001312809ED3B48, ::MiHoYo::SDK::CNPayPlatType FEE04A8225C7C1E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MiHoYo::SDK::Win::PayPlatInfoModel*>*, ::MiHoYo::SDK::CNPayNativeType, ::MiHoYo::SDK::CNPayPlatType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYPLATLIST_OFFSET))(this, B0F0430B99CA6900, F001312809ED3B48, FEE04A8225C7C1E8);
		}

		::System::Void ShowPaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYSUCCESS_OFFSET))(this);
		}

		::System::Void DialogAnimatorEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_DIALOGANIMATOREND_OFFSET))(this);
		}

		::System::Void ShowPayLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYLOADING_OFFSET))(this);
		}

		::System::Void ShowQRCodeError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEERROR_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_HIDE_OFFSET))();
		}

		::System::Void ShowQRCode(::System::String* F5A00129B31EBC0C, ::System::String* BB940F67DE079AE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODE_OFFSET))(this, F5A00129B31EBC0C, BB940F67DE079AE0);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_START_OFFSET))(this);
		}

		::System::Void _Back_b__118_0(::MiHoYo::SDK::Confirm_ConfirmResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Confirm_ConfirmResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG__BACK_B__118_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::String* get_CodeLinkType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_GET_CODELINKTYPE_OFFSET))(this);
		}

		::System::Void set_CodeLinkType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SET_CODELINKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClickAliPayBtn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKALIPAYBTN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClickWechatPayBtn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKWECHATPAYBTN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshGoodsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_REFRESHGOODSINFO_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_AWAKE_OFFSET))(this);
		}
	};
}
