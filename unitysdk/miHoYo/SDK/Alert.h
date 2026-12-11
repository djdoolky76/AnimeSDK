#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Alert_AlertResult.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class Alert_OnAlertDelegate; }
namespace MiHoYo::SDK { class UIManager; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_ALERT_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E1A2D0)
#define MIHOYO_SDK_ALERT_HIDEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x13E1A200)
#define MIHOYO_SDK_ALERT_HIDE_OFFSET UNITYSDK_OFFSET(0x13E19850)
#define MIHOYO_SDK_ALERT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E1A7F0)
#define MIHOYO_SDK_ALERT_ONTAPCLOSE_OFFSET UNITYSDK_OFFSET(0x13E1A100)
#define MIHOYO_SDK_ALERT_ONTAPSUBMIT_OFFSET UNITYSDK_OFFSET(0x13E19800)
#define MIHOYO_SDK_ALERT_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x13E19AB0)
#define MIHOYO_SDK_ALERT_SHOW_OFFSET UNITYSDK_OFFSET(0x13DFBB60)
#define MIHOYO_SDK_ALERT_START_OFFSET UNITYSDK_OFFSET(0x13E1A0A0)
#define MIHOYO_SDK_ALERT__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E1A160)
#define MIHOYO_SDK_ALERT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E1A1F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int Alert_TypeDefinitionIndex = 43881;

	class Alert : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(Alert_TypeDefinitionIndex)->GetStaticField(0x23B48, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet_AlertHideTaskList()
		{
			return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(Alert_TypeDefinitionIndex)->GetStaticField(0x23B50, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* CloseButtonPath; // 0x0
		// static const ::System::String* ContentTextPath; // 0x0
		// static const ::System::String* SubmitButtonPath; // 0x0
		// static const ::System::String* ButtonTextPath; // 0x0
		::System::String* content; // 0x60
		::System::String* buttonTitle; // 0x68
		::MiHoYo::SDK::Alert_OnAlertDelegate* OnAlertResult; // 0x70
		::MiHoYo::SDK::Alert_AlertResult result; // 0x78
		::System::Boolean isShowClose; // 0x7C
		::System::Byte _padding0[0x3];
		::UnityEngine::UI::Button* closeButton; // 0x80
		::UnityEngine::UI::Text* contentText; // 0x88
		::UnityEngine::UI::Button* submitButton; // 0x90
		::UnityEngine::UI::Text* buttonText; // 0x98

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT__CTOR_OFFSET))(this);
		}

		::System::Void OnTapSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_ONTAPSUBMIT_OFFSET))(this);
		}

		static ::System::Void Show(::System::String* EE7BAD7D08F5004D, ::System::String* B8A2CDB54B80A4B6, ::MiHoYo::SDK::Alert_OnAlertDelegate* B3D271288425E9AB, ::System::Boolean B15CD5DCE79D70DA, ::System::Boolean BBB64FA637270AE1)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::MiHoYo::SDK::Alert_OnAlertDelegate*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_SHOW_OFFSET))(EE7BAD7D08F5004D, B8A2CDB54B80A4B6, B3D271288425E9AB, B15CD5DCE79D70DA, BBB64FA637270AE1);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_START_OFFSET))(this);
		}

		::System::Void OnTapClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_ONTAPCLOSE_OFFSET))(this);
		}

		static ::System::Boolean ShowPluginUI(::System::String* EE7BAD7D08F5004D, ::System::String* AD891910B4BE6F1B, ::System::Boolean B15CD5DCE79D70DA, ::MiHoYo::SDK::Alert_OnAlertDelegate* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::Alert_OnAlertDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_SHOWPLUGINUI_OFFSET))(EE7BAD7D08F5004D, AD891910B4BE6F1B, B15CD5DCE79D70DA, B3D271288425E9AB);
		}

		static ::System::Boolean HidePluginUI()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_HIDEPLUGINUI_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERT_HIDE_OFFSET))();
		}
	};
}
