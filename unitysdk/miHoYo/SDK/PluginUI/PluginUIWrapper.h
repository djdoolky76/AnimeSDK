#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PluginUI { class PluginUIBridgeElement; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CREATEBRIDGEELEMENT_OFFSET UNITYSDK_OFFSET(0x13E591E0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x13E701B0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x13E7A560)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHAFAILED_OFFSET UNITYSDK_OFFSET(0x13E7A6B0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHASUCCESS_OFFSET UNITYSDK_OFFSET(0x13E7A800)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYHIDEELEMENTS_OFFSET UNITYSDK_OFFSET(0x13E7A690)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWELEMENTS_OFFSET UNITYSDK_OFFSET(0x13E7A2A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWORHIDEELEMENTS_OFFSET UNITYSDK_OFFSET(0x13E7A2B0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET UNITYSDK_OFFSET(0x13E7A9B0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET UNITYSDK_OFFSET(0x13E70240)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E7AA20)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x13E7A6A0)

namespace MiHoYo::SDK::PluginUI
{
	inline static constexpr unsigned int PluginUIWrapper_TypeDefinitionIndex = 44104;

	class PluginUIWrapper : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::PluginUI::PluginUIWrapper** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::PluginUI::PluginUIWrapper**)Il2CppClass::FromTypeDefinitionIndex(PluginUIWrapper_TypeDefinitionIndex)->GetStaticField(0x23E80, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER__CCTOR_OFFSET))();
		}

		static ::MiHoYo::SDK::PluginUI::PluginUIBridgeElement* CreateBridgeElement(::System::String* F91819856C862CCF, ::System::Action_2<::System::String*, ::System::Action_1<::System::String*>*>* B68FE63E3C4511BA, ::System::String* A2844BA7B3ADC246, ::System::String* FF63D2ABC94DF4BA, ::System::Boolean B9AC478786C07E7B, ::System::Boolean B6B268CA2873EB01, ::System::Int16 F001312809ED3B48)
		{
			return ((::MiHoYo::SDK::PluginUI::PluginUIBridgeElement*(*)(::System::String*, ::System::Action_2<::System::String*, ::System::Action_1<::System::String*>*>*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int16))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_CREATEBRIDGEELEMENT_OFFSET))(F91819856C862CCF, B68FE63E3C4511BA, A2844BA7B3ADC246, FF63D2ABC94DF4BA, B9AC478786C07E7B, B6B268CA2873EB01, F001312809ED3B48);
		}

		::System::Void NotifyShowElements(::System::String* F1B575DA2AA0AD74, ::System::Collections::Generic::List_1<::System::String*>* F265E1265544B852)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWELEMENTS_OFFSET))(this, F1B575DA2AA0AD74, F265E1265544B852);
		}

		::System::Void NotifyElementStatusChanged(::System::String* F1B575DA2AA0AD74, ::System::String* E94C2A3B46327B3E, ::System::String* E61D4028282746E3, ::System::String* F78B39146A26E785)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYELEMENTSTATUSCHANGED_OFFSET))(this, F1B575DA2AA0AD74, E94C2A3B46327B3E, E61D4028282746E3, F78B39146A26E785);
		}

		::System::Void NotifyHideElements(::System::String* F1B575DA2AA0AD74, ::System::Collections::Generic::List_1<::System::String*>* F265E1265544B852)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYHIDEELEMENTS_OFFSET))(this, F1B575DA2AA0AD74, F265E1265544B852);
		}

		::System::Void NotifyShowOrHideElements(::System::String* F1B575DA2AA0AD74, ::System::Collections::Generic::List_1<::System::String*>* F265E1265544B852, ::System::Boolean A2A1ECF8E26D2DA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYSHOWORHIDEELEMENTS_OFFSET))(this, F1B575DA2AA0AD74, F265E1265544B852, A2A1ECF8E26D2DA2);
		}

		static ::MiHoYo::SDK::PluginUI::PluginUIWrapper* GetInstance()
		{
			return ((::MiHoYo::SDK::PluginUI::PluginUIWrapper*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_GETINSTANCE_OFFSET))();
		}

		::System::Void UpdatePluginUIElement(::System::String* F1B575DA2AA0AD74, ::System::String* E94C2A3B46327B3E, ::System::String* FB5F17582BD4D734)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET))(this, F1B575DA2AA0AD74, E94C2A3B46327B3E, FB5F17582BD4D734);
		}

		::System::Void NotifyGetCaptchaFailed(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHAFAILED_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void NotifyGetCaptchaSuccess(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* F1B575DA2AA0AD74, ::System::String* FBEA0DD180C21269)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_NOTIFYGETCAPTCHASUCCESS_OFFSET))(this, B3D271288425E9AB, F1B575DA2AA0AD74, FBEA0DD180C21269);
		}

		::System::Void UpdateGetCaptchaElementText(::System::String* F1B575DA2AA0AD74, ::System::String* FBEA0DD180C21269)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_PLUGINUIWRAPPER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET))(this, F1B575DA2AA0AD74, FBEA0DD180C21269);
		}
	};
}
