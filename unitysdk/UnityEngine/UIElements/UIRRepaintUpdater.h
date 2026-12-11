#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/HierarchyChangeType.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class RenderChain; }

#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x152FFEC0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_CREATERENDERCHAIN_OFFSET UNITYSDK_OFFSET(0x152FFB20)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DESTROYRENDERCHAIN_OFFSET UNITYSDK_OFFSET(0x152FFA10)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x152FFBD0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15300810)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_BREAKBATCHES_OFFSET UNITYSDK_OFFSET(0x153003B0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152FFA00)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_DRAWSTATS_OFFSET UNITYSDK_OFFSET(0x153005B0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x15300370)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_INITRENDERCHAIN_OFFSET UNITYSDK_OFFSET(0x153006D0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONGRAPHICSRESOURCESRECREATE_OFFSET UNITYSDK_OFFSET(0x15300840)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELATLASCHANGED_OFFSET UNITYSDK_OFFSET(0x15300790)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELCHANGED_OFFSET UNITYSDK_OFFSET(0x152FFBB0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x152FFB80)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELSTANDARDSHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x153003C0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELSTANDARDWORLDSPACESHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x152FF810)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15300160)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_RESETALLELEMENTSDATARECURSIVE_OFFSET UNITYSDK_OFFSET(0x152FFA90)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152FFB70)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x153005C0)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15300E20)
#define UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x15300270)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRRepaintUpdater_TypeDefinitionIndex = 49416;

	class UIRRepaintUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRRepaintUpdater_TypeDefinitionIndex)->GetStaticField(0x2BAD8, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRRepaintUpdater_TypeDefinitionIndex)->GetStaticField(0xCF90, 1);
		}
		::UnityEngine::UIElements::BaseVisualElementPanel* attachedPanel; // 0x20
		::UnityEngine::UIElements::UIR::RenderChain* renderChain; // 0x28
		::System::Boolean _drawStats_k__BackingField; // 0x30
		::System::Boolean _breakBatches_k__BackingField; // 0x31
		::System::Boolean _disposed_k__BackingField; // 0x32

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER__CCTOR_OFFSET))();
		}

		::System::Void OnPanelStandardWorldSpaceShaderChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELSTANDARDWORLDSPACESHADERCHANGED_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void DestroyRenderChain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DESTROYRENDERCHAIN_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::RenderChain* CreateRenderChain()
		{
			return ((::UnityEngine::UIElements::UIR::RenderChain*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_CREATERENDERCHAIN_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPanelHierarchyChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::HierarchyChangeType E11A22369C79CFB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::HierarchyChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELHIERARCHYCHANGED_OFFSET))(this, F0C4ECA279DECEFD, E11A22369C79CFB4);
		}

		::System::Void OnPanelChanged(::UnityEngine::UIElements::BaseVisualElementPanel* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELCHANGED_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::System::Void ResetAllElementsDataRecursive(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_RESETALLELEMENTSDATARECURSIVE_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void DetachFromPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DETACHFROMPANEL_OFFSET))(this);
		}

		::System::Boolean get_breakBatches()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_BREAKBATCHES_OFFSET))(this);
		}

		::System::Void AttachToPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ATTACHTOPANEL_OFFSET))(this);
		}

		::System::Void OnPanelStandardShaderChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELSTANDARDSHADERCHANGED_OFFSET))(this);
		}

		::System::Boolean get_drawStats()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_GET_DRAWSTATS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Void OnPanelAtlasChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONPANELATLASCHANGED_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Void OnGraphicsResourcesRecreate(::System::Boolean BC00BEA7CF430539)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_ONGRAPHICSRESOURCESRECREATE_OFFSET))(BC00BEA7CF430539);
		}

		::System::Void InitRenderChain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRREPAINTUPDATER_INITRENDERCHAIN_OFFSET))(this);
		}
	};
}
