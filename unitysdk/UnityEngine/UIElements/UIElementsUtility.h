#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/EventType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class GUILayoutUtility_LayoutCache; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IMGUIContainer; }
namespace UnityEngine::UIElements { class Panel; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_BEGINCONTAINERGUI_OFFSET UNITYSDK_OFFSET(0x151B2870)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_1_OFFSET UNITYSDK_OFFSET(0x151E5770)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x151E41E0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_DODISPATCH_OFFSET UNITYSDK_OFFSET(0x151E50D0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUI_OFFSET UNITYSDK_OFFSET(0x151B2C00)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETALLPANELS_OFFSET UNITYSDK_OFFSET(0x151E49D0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETPANELSITERATOR_OFFSET UNITYSDK_OFFSET(0x151E09B0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PARSEMENUNAME_OFFSET UNITYSDK_OFFSET(0x151E4D20)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PIXELSPERUNITSCALEFORELEMENT_OFFSET UNITYSDK_OFFSET(0x151E4C30)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REGISTERCACHEDPANEL_OFFSET UNITYSDK_OFFSET(0x151E58B0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REMOVECACHEDPANEL_OFFSET UNITYSDK_OFFSET(0x151E4EA0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_TRYGETPANEL_OFFSET UNITYSDK_OFFSET(0x151E4BC0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_CLEANUPROOTS_OFFSET UNITYSDK_OFFSET(0x151E57D0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x151E4120)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET UNITYSDK_OFFSET(0x151E4F00)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x151E4FD0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0x151E57C0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_TAKECAPTURE_OFFSET UNITYSDK_OFFSET(0x151E5810)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E4700)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x151E4970)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsUtility_TypeDefinitionIndex = 48634;

	class UIElementsUtility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>** StaticGet_s_PanelsIterationList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B028, 2);
		}
		static ::UnityEngine::Event** StaticGet_s_EventInstance()
		{
			return (::UnityEngine::Event**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B030, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_s_Modifiers()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B038, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::Panel*>** StaticGet_s_UIElementsCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::Panel*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B040, 2);
		}
		static ::System::String** StaticGet_s_EventProfilerMarkerName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B048, 2);
		}
		static ::System::Collections::Generic::Stack_1<::UnityEngine::UIElements::IMGUIContainer*>** StaticGet_s_ContainerStack()
		{
			return (::System::Collections::Generic::Stack_1<::UnityEngine::UIElements::IMGUIContainer*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B050, 2);
		}
		static ::UnityEngine::UIElements::UIElementsUtility** StaticGet_s_Instance()
		{
			return (::UnityEngine::UIElements::UIElementsUtility**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B058, 2);
		}
		static ::System::String** StaticGet_s_RepaintProfilerMarkerName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0x2B060, 2);
		}
		static ::UnityEngine::Color* StaticGet_editorPlayModeTintColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0xCC40, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RepaintProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0xCC50, 1);
		}
		static ::System::Single* StaticGet_singleLineHeight()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0xCC58, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_EventProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIElementsUtility_TypeDefinitionIndex)->GetStaticField(0xCC60, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY__CTOR_OFFSET))(this);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_EndContainerGUIFromException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET))(this, E0E1EC7099D70548);
		}

		static ::System::Void BeginContainerGUI(::UnityEngine::GUILayoutUtility_LayoutCache* EA5FCA61FB827CDF, ::UnityEngine::Event* E69733F733EB6B08, ::UnityEngine::UIElements::IMGUIContainer* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::UnityEngine::GUILayoutUtility_LayoutCache*, ::UnityEngine::Event*, ::UnityEngine::UIElements::IMGUIContainer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_BEGINCONTAINERGUI_OFFSET))(EA5FCA61FB827CDF, E69733F733EB6B08, B870C43B1E295F4F);
		}

		static ::UnityEngine::UIElements::EventBase* CreateEvent(::UnityEngine::Event* EECE73D0B3087B66, ::UnityEngine::EventType B17296B5C88A8355)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::Event*, ::UnityEngine::EventType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET))(EECE73D0B3087B66, B17296B5C88A8355);
		}

		static ::System::Object* GetPanelsIterator()
		{
			return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETPANELSITERATOR_OFFSET))();
		}

		static ::System::Void GetAllPanels(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>* BFFA7190151BEF76, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>*, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETALLPANELS_OFFSET))(BFFA7190151BEF76, BA96515EFB9C5D6B);
		}

		static ::System::Boolean TryGetPanel(::System::Int32 EA0E01588DCFF196, ::UnityEngine::UIElements::Panel*& F67408ECACB668A2)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::UIElements::Panel*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_TRYGETPANEL_OFFSET))(EA0E01588DCFF196, F67408ECACB668A2);
		}

		static ::System::Single PixelsPerUnitScaleForElement(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Single(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PIXELSPERUNITSCALEFORELEMENT_OFFSET))(F0C4ECA279DECEFD, E6FC202C970E78C9);
		}

		static ::System::String* ParseMenuName(::System::String* B375BA50684016DF)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PARSEMENUNAME_OFFSET))(B375BA50684016DF);
		}

		static ::System::Void RemoveCachedPanel(::System::Int32 EA0E01588DCFF196)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REMOVECACHEDPANEL_OFFSET))(EA0E01588DCFF196);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_MakeCurrentIMGUIContainerDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET))(this);
		}

		static ::System::Void EndContainerGUI(::UnityEngine::Event* E69733F733EB6B08, ::UnityEngine::Rect E0E79A44100E23D7)
		{
			return ((::System::Void(*)(::UnityEngine::Event*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUI_OFFSET))(E69733F733EB6B08, E0E79A44100E23D7);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_ProcessEvent(::System::Int32 EA0E01588DCFF196, ::System::IntPtr F6308C67B75B077C, ::System::Boolean& B4E63270E809AA88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::IntPtr, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_PROCESSEVENT_OFFSET))(this, EA0E01588DCFF196, F6308C67B75B077C, B4E63270E809AA88);
		}

		static ::System::Boolean DoDispatch(::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_DODISPATCH_OFFSET))(F67408ECACB668A2);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_ReleaseCapture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_RELEASECAPTURE_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::EventBase* CreateEvent_1(::UnityEngine::Event* EECE73D0B3087B66)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_1_OFFSET))(EECE73D0B3087B66);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_CleanupRoots()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_CLEANUPROOTS_OFFSET))(this);
		}

		::System::Boolean UnityEngine_UIElements_IUIElementsUtility_TakeCapture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_UNITYENGINE_UIELEMENTS_IUIELEMENTSUTILITY_TAKECAPTURE_OFFSET))(this);
		}

		static ::System::Void RegisterCachedPanel(::System::Int32 EA0E01588DCFF196, ::UnityEngine::UIElements::Panel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::UIElements::Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REGISTERCACHEDPANEL_OFFSET))(EA0E01588DCFF196, F67408ECACB668A2);
		}
	};
}
