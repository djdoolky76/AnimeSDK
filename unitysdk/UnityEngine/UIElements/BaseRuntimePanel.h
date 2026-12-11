#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Panel.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UIElements { class EventDispatcher; }

#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_ADD_DESTROYED_OFFSET UNITYSDK_OFFSET(0x152C48F0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_ASSIGNPANELTOCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x152C42F0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152C40E0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GETSCREENRENDERINGHEIGHT_OFFSET UNITYSDK_OFFSET(0x152C45E0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GETSCREENRENDERINGWIDTH_OFFSET UNITYSDK_OFFSET(0x152C4200)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_DRAWTOCAMERAS_OFFSET UNITYSDK_OFFSET(0x152C45A0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENRENDERINGHEIGHT_OFFSET UNITYSDK_OFFSET(0x152C45B0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENRENDERINGWIDTH_OFFSET UNITYSDK_OFFSET(0x152C41D0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENTOPANELSPACE_OFFSET UNITYSDK_OFFSET(0x152C51D0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SELECTABLEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x152C46E0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SORTINGPRIORITY_OFFSET UNITYSDK_OFFSET(0x152C46D0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_STANDARDWORLDSPACESHADER_OFFSET UNITYSDK_OFFSET(0x152C3E50)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x152C4D70)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_POINTERENTERSPANEL_OFFSET UNITYSDK_OFFSET(0x152C50A0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_POINTERLEAVESPANEL_OFFSET UNITYSDK_OFFSET(0x152C4790)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_REMOVE_DESTROYED_OFFSET UNITYSDK_OFFSET(0x152C5170)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_REPAINT_OFFSET UNITYSDK_OFFSET(0x152C4AC0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SCREENTOPANEL_1_OFFSET UNITYSDK_OFFSET(0x152C4D80)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SCREENTOPANEL_OFFSET UNITYSDK_OFFSET(0x152C4950)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_DRAWTOCAMERAS_OFFSET UNITYSDK_OFFSET(0x152C3F00)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SCREENTOPANELSPACE_OFFSET UNITYSDK_OFFSET(0x152C4180)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SELECTABLEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x152C49B0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SORTINGPRIORITY_OFFSET UNITYSDK_OFFSET(0x152C3E60)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x152C4170)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C46F0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x152C3FF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseRuntimePanel_TypeDefinitionIndex = 49227;

	class BaseRuntimePanel : public ::UnityEngine::UIElements::Panel
	{
	public:
		static ::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>** StaticGet_DefaultScreenToPanelSpace()
		{
			return (::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(BaseRuntimePanel_TypeDefinitionIndex)->GetStaticField(0x2B590, 2);
		}
		static ::System::Int32* StaticGet_s_CurrentRuntimePanelCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BaseRuntimePanel_TypeDefinitionIndex)->GetStaticField(0xCEE0, 1);
		}
		::UnityEngine::GameObject* m_SelectableGameObject; // 0x160
		::System::Int32 m_RuntimePanelCreationIndex; // 0x168
		::System::Single m_SortingPriority; // 0x16C
		::System::Int32 resolvedSortingIndex; // 0x170
		::System::Byte _padding0[0x4];
		::System::Action* destroyed; // 0x178
		::UnityEngine::Shader* m_StandardWorldSpaceShader; // 0x180
		::System::Boolean m_DrawToCameras; // 0x188
		::System::Byte _padding1[0x7];
		::UnityEngine::RenderTexture* targetTexture; // 0x190
		::UnityEngine::Matrix4x4 panelToWorld; // 0x198
		::System::Int32 _targetDisplay_k__BackingField; // 0x1D8
		::System::Byte _padding2[0x4];
		::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* m_ScreenToPanelSpace; // 0x1E0

		::System::Void _ctor(::UnityEngine::ScriptableObject* A7781509742EE275, ::UnityEngine::UIElements::EventDispatcher* AEE07921576ED009)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScriptableObject*, ::UnityEngine::UIElements::EventDispatcher*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL__CTOR_OFFSET))(this, A7781509742EE275, AEE07921576ED009);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL__CCTOR_OFFSET))();
		}

		::UnityEngine::Shader* get_standardWorldSpaceShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_STANDARDWORLDSPACESHADER_OFFSET))(this);
		}

		::System::Void set_sortingPriority(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SORTINGPRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_drawToCameras(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_DRAWTOCAMERAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_targetDisplay(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_TARGETDISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_screenToPanelSpace(::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SCREENTOPANELSPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_screenRenderingWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENRENDERINGWIDTH_OFFSET))(this);
		}

		::System::Void AssignPanelToComponents(::UnityEngine::UIElements::BaseRuntimePanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseRuntimePanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_ASSIGNPANELTOCOMPONENTS_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Boolean get_drawToCameras()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_DRAWTOCAMERAS_OFFSET))(this);
		}

		::System::Int32 get_screenRenderingHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENRENDERINGHEIGHT_OFFSET))(this);
		}

		::System::Single get_sortingPriority()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SORTINGPRIORITY_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_selectableGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SELECTABLEGAMEOBJECT_OFFSET))(this);
		}

		::System::Void PointerLeavesPanel(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_POINTERLEAVESPANEL_OFFSET))(this, F8D25C26F55D96DB, E9B0D312D0999C8E);
		}

		::System::Void add_destroyed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_ADD_DESTROYED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 getScreenRenderingWidth(::System::Int32 BAE9B42B29C106CF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GETSCREENRENDERINGWIDTH_OFFSET))(BAE9B42B29C106CF);
		}

		::UnityEngine::Vector2 ScreenToPanel(::UnityEngine::Vector2 F04A9B7232860660)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SCREENTOPANEL_OFFSET))(this, F04A9B7232860660);
		}

		::System::Void set_selectableGameObject(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SET_SELECTABLEGAMEOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 getScreenRenderingHeight(::System::Int32 BAE9B42B29C106CF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GETSCREENRENDERINGHEIGHT_OFFSET))(BAE9B42B29C106CF);
		}

		::System::Void Repaint(::UnityEngine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_REPAINT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Int32 get_targetDisplay()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_TARGETDISPLAY_OFFSET))(this);
		}

		::System::Boolean ScreenToPanel_1(::UnityEngine::Vector2 E824F269EEDAE6F3, ::UnityEngine::Vector2 ED688BEB932D8D41, ::UnityEngine::Vector2& F170D2DA3D47E4AC, ::UnityEngine::Vector2& ADF3612D9D1472EB, ::System::Boolean F1BF5BF42A6E12FE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_SCREENTOPANEL_1_OFFSET))(this, E824F269EEDAE6F3, ED688BEB932D8D41, F170D2DA3D47E4AC, ADF3612D9D1472EB, F1BF5BF42A6E12FE);
		}

		::System::Void PointerEntersPanel(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_POINTERENTERSPANEL_OFFSET))(this, F8D25C26F55D96DB, E9B0D312D0999C8E);
		}

		::System::Void remove_destroyed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_REMOVE_DESTROYED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* get_screenToPanelSpace()
		{
			return ((::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL_GET_SCREENTOPANELSPACE_OFFSET))(this);
		}
	};
}
