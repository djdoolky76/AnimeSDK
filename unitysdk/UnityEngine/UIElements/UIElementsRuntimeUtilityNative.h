#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REGISTERPLAYERLOOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x152EDC60)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REPAINTOFFSCREENPANELS_OFFSET UNITYSDK_OFFSET(0x152EDC70)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REPAINTOVERLAYPANELS_OFFSET UNITYSDK_OFFSET(0x152EDCC0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_UNREGISTERPLAYERLOOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x152EDCE0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_UPDATERUNTIMEPANELS_OFFSET UNITYSDK_OFFSET(0x152EDCA0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_VISUALELEMENTCREATION_OFFSET UNITYSDK_OFFSET(0x152EDC90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsRuntimeUtilityNative_TypeDefinitionIndex = 49355;

	class UIElementsRuntimeUtilityNative : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_RepaintOverlayPanelsCallback()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtilityNative_TypeDefinitionIndex)->GetStaticField(0x2BA70, 2);
		}
		static ::System::Action** StaticGet_RepaintOffscreenPanelsCallback()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtilityNative_TypeDefinitionIndex)->GetStaticField(0x2BA78, 2);
		}
		static ::System::Action** StaticGet_UpdateRuntimePanelsCallback()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtilityNative_TypeDefinitionIndex)->GetStaticField(0x2BA80, 2);
		}

		static ::System::Void RegisterPlayerloopCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REGISTERPLAYERLOOPCALLBACK_OFFSET))();
		}

		static ::System::Void RepaintOffscreenPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REPAINTOFFSCREENPANELS_OFFSET))();
		}

		static ::System::Void VisualElementCreation()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_VISUALELEMENTCREATION_OFFSET))();
		}

		static ::System::Void UpdateRuntimePanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_UPDATERUNTIMEPANELS_OFFSET))();
		}

		static ::System::Void RepaintOverlayPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_REPAINTOVERLAYPANELS_OFFSET))();
		}

		static ::System::Void UnregisterPlayerloopCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITYNATIVE_UNREGISTERPLAYERLOOPCALLBACK_OFFSET))();
		}
	};
}
