#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/UIElements/PointerDeviceState_LocationFlag.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPANEL_OFFSET UNITYSDK_OFFSET(0x151BAF10)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPLAYERPANELWITHSOFTPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x151BADF0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x151BB040)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPRESSEDBUTTONS_OFFSET UNITYSDK_OFFSET(0x151BAAA0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASADDITIONALPRESSEDBUTTONS_OFFSET UNITYSDK_OFFSET(0x151BAB20)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASFLAGFAST_OFFSET UNITYSDK_OFFSET(0x151BA9E0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASLOCATIONFLAG_OFFSET UNITYSDK_OFFSET(0x151BA950)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_PRESSBUTTON_OFFSET UNITYSDK_OFFSET(0x151BA9F0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEALLBUTTONS_OFFSET UNITYSDK_OFFSET(0x151BB0C0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEBUTTON_OFFSET UNITYSDK_OFFSET(0x151BAF90)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_REMOVEPANELDATA_OFFSET UNITYSDK_OFFSET(0x151BABB0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SAVEPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x151BA700)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SETPLAYERPANELWITHSOFTPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x151BAE70)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x151BB140)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerDeviceState_TypeDefinitionIndex = 48525;

	class PointerDeviceState : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_PlayerPointerLocations()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PointerDeviceState_TypeDefinitionIndex)->GetStaticField(0x2AEE0, 2);
		}
		static ::Il2CppArray<::UnityEngine::UIElements::IPanel*>** StaticGet_s_PlayerPanelWithSoftPointerCapture()
		{
			return (::Il2CppArray<::UnityEngine::UIElements::IPanel*>**)Il2CppClass::FromTypeDefinitionIndex(PointerDeviceState_TypeDefinitionIndex)->GetStaticField(0x2AEE8, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PressedButtons()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PointerDeviceState_TypeDefinitionIndex)->GetStaticField(0x2AEF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE__CCTOR_OFFSET))();
		}

		static ::System::Void SavePointerPosition(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2 E9B0D312D0999C8E, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SAVEPOINTERPOSITION_OFFSET))(F8D25C26F55D96DB, E9B0D312D0999C8E, F67408ECACB668A2, BA96515EFB9C5D6B);
		}

		static ::System::Boolean HasLocationFlag(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B, ::UnityEngine::UIElements::PointerDeviceState_LocationFlag BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::UIElements::ContextType, ::UnityEngine::UIElements::PointerDeviceState_LocationFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASLOCATIONFLAG_OFFSET))(F8D25C26F55D96DB, BA96515EFB9C5D6B, BD376B44B1454F54);
		}

		static ::System::Void PressButton(::System::Int32 F8D25C26F55D96DB, ::System::Int32 EDBD55BBF5CB51C6)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_PRESSBUTTON_OFFSET))(F8D25C26F55D96DB, EDBD55BBF5CB51C6);
		}

		static ::System::Int32 GetPressedButtons(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPRESSEDBUTTONS_OFFSET))(F8D25C26F55D96DB);
		}

		static ::System::Boolean HasAdditionalPressedButtons(::System::Int32 F8D25C26F55D96DB, ::System::Int32 FD228BA351A97ECD)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASADDITIONALPRESSEDBUTTONS_OFFSET))(F8D25C26F55D96DB, FD228BA351A97ECD);
		}

		static ::System::Void RemovePanelData(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_REMOVEPANELDATA_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::UIElements::IPanel* GetPlayerPanelWithSoftPointerCapture(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::UnityEngine::UIElements::IPanel*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPLAYERPANELWITHSOFTPOINTERCAPTURE_OFFSET))(F8D25C26F55D96DB);
		}

		static ::System::Void SetPlayerPanelWithSoftPointerCapture(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SETPLAYERPANELWITHSOFTPOINTERCAPTURE_OFFSET))(F8D25C26F55D96DB, F67408ECACB668A2);
		}

		static ::UnityEngine::UIElements::IPanel* GetPanel(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B)
		{
			return ((::UnityEngine::UIElements::IPanel*(*)(::System::Int32, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPANEL_OFFSET))(F8D25C26F55D96DB, BA96515EFB9C5D6B);
		}

		static ::System::Void ReleaseButton(::System::Int32 F8D25C26F55D96DB, ::System::Int32 EDBD55BBF5CB51C6)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEBUTTON_OFFSET))(F8D25C26F55D96DB, EDBD55BBF5CB51C6);
		}

		static ::UnityEngine::Vector2 GetPointerPosition(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPOINTERPOSITION_OFFSET))(F8D25C26F55D96DB, BA96515EFB9C5D6B);
		}

		static ::System::Boolean HasFlagFast(::UnityEngine::UIElements::PointerDeviceState_LocationFlag ED80D97DD3FE9DE8, ::UnityEngine::UIElements::PointerDeviceState_LocationFlag BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::PointerDeviceState_LocationFlag, ::UnityEngine::UIElements::PointerDeviceState_LocationFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASFLAGFAST_OFFSET))(ED80D97DD3FE9DE8, BD376B44B1454F54);
		}

		static ::System::Void ReleaseAllButtons(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEALLBUTTONS_OFFSET))(F8D25C26F55D96DB);
		}
	};
}
