#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_DISPATCHCHANGEEVENTS_OFFSET UNITYSDK_OFFSET(0x1526E410)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x1526E320)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x1526E280)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_UPDATESUBTREE_OFFSET UNITYSDK_OFFSET(0x1526EB20)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1526E750)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526E2D0)
#define UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x1526E360)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRLayoutUpdater_TypeDefinitionIndex = 49127;

	class UIRLayoutUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRLayoutUpdater_TypeDefinitionIndex)->GetStaticField(0x2B458, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRLayoutUpdater_TypeDefinitionIndex)->GetStaticField(0xCED8, 1);
		}
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*>>* changeEventsList; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER__CTOR_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void DispatchChangeEvents(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*>>* E39E834F3F40E78D, ::System::Int32 BCAE520FBFC5E4E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*>>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_DISPATCHCHANGEEVENTS_OFFSET))(this, E39E834F3F40E78D, BCAE520FBFC5E4E7);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateSubTree(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean A1CCA9EEC568FD6D, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*>>* E39E834F3F40E78D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*>>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRLAYOUTUPDATER_UPDATESUBTREE_OFFSET))(this, F0C4ECA279DECEFD, A1CCA9EEC568FD6D, E39E834F3F40E78D);
		}
	};
}
