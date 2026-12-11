#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeStyleUpdaterTraversal; }

#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_APPLYSTYLES_OFFSET UNITYSDK_OFFSET(0x152D2020)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152D2220)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152D2010)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x152D27E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x152D2650)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152D2170)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x152D2260)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D2120)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x152D2180)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeStyleUpdater_TypeDefinitionIndex = 49254;

	class VisualTreeStyleUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeStyleUpdater_TypeDefinitionIndex)->GetStaticField(0x2BB38, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeStyleUpdater_TypeDefinitionIndex)->GetStaticField(0xCFB0, 1);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ApplyStyleUpdateList; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_TransitionPropertyUpdateList; // 0x28
		::System::Boolean m_IsApplyingStyles; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 m_Version; // 0x34
		::System::UInt32 m_LastVersion; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal* m_StyleContextHierarchyTraversal; // 0x40
		::System::Boolean _disposed_k__BackingField; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void ApplyStyles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_APPLYSTYLES_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}
	};
}
