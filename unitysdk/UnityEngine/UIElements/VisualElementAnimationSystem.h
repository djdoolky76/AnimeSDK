#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Experimental { class IValueAnimationUpdate; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x15305030)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_GET_STYLEPROPERTYANIMATIONPROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x15304F90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15304F80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_REGISTERANIMATIONS_OFFSET UNITYSDK_OFFSET(0x15305070)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_REGISTERANIMATION_OFFSET UNITYSDK_OFFSET(0x15305670)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UNREGISTERANIMATIONS_OFFSET UNITYSDK_OFFSET(0x153051E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UNREGISTERANIMATION_OFFSET UNITYSDK_OFFSET(0x15304FD0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x153052D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15305170)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x153056E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementAnimationSystem_TypeDefinitionIndex = 49443;

	class VisualElementAnimationSystem : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_StylePropertyAnimationDescription()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualElementAnimationSystem_TypeDefinitionIndex)->GetStaticField(0x2BB18, 2);
		}
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualElementAnimationSystem_TypeDefinitionIndex)->GetStaticField(0x2BB20, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_StylePropertyAnimationProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualElementAnimationSystem_TypeDefinitionIndex)->GetStaticField(0xCFA0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualElementAnimationSystem_TypeDefinitionIndex)->GetStaticField(0xCFA8, 1);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>* m_Animations; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>* m_IterationList; // 0x28
		::System::Boolean m_HasNewAnimations; // 0x30
		::System::Boolean m_IterationListDirty; // 0x31
		::System::Byte _padding0[0x6];
		::System::Int64 lastUpdate; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		static ::Unity::Profiling::ProfilerMarker get_stylePropertyAnimationProfilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_GET_STYLEPROPERTYANIMATIONPROFILERMARKER_OFFSET))();
		}

		::System::Void UnregisterAnimation(::UnityEngine::UIElements::Experimental::IValueAnimationUpdate* B0788FC8616C33A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UNREGISTERANIMATION_OFFSET))(this, B0788FC8616C33A7);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void RegisterAnimations(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>* F4D4DB940DAB1089)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_REGISTERANIMATIONS_OFFSET))(this, F4D4DB940DAB1089);
		}

		::System::Void UnregisterAnimations(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>* F4D4DB940DAB1089)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UNREGISTERANIMATIONS_OFFSET))(this, F4D4DB940DAB1089);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_UPDATE_OFFSET))(this);
		}

		::System::Void RegisterAnimation(::UnityEngine::UIElements::Experimental::IValueAnimationUpdate* B0788FC8616C33A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Experimental::IValueAnimationUpdate*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTANIMATIONSYSTEM_REGISTERANIMATION_OFFSET))(this, B0788FC8616C33A7);
		}
	};
}
