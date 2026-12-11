#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine { class GUILayoutGroup; }
namespace UnityEngine { class GUILayoutOption; }
namespace UnityEngine { class GUILayoutUtility_LayoutCache; }
namespace UnityEngine { class GUIStyle; }

#define UNITYENGINE_GUILAYOUTUTILITY_BEGINCONTAINER_OFFSET UNITYSDK_OFFSET(0x150A9FC0)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x150AAA50)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINWINDOW_OFFSET UNITYSDK_OFFSET(0x150AA190)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGIN_OFFSET UNITYSDK_OFFSET(0x150AB120)
#define UNITYENGINE_GUILAYOUTUTILITY_CREATEGUILAYOUTGROUPINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x150A9490)
#define UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET UNITYSDK_OFFSET(0x150AA4F0)
#define UNITYENGINE_GUILAYOUTUTILITY_ENDLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x150A99F0)
#define UNITYENGINE_GUILAYOUTUTILITY_GETLAYOUTCACHE_OFFSET UNITYSDK_OFFSET(0x150AB2C0)
#define UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET UNITYSDK_OFFSET(0x150AA4D0)
#define UNITYENGINE_GUILAYOUTUTILITY_GET_UNBALANCEDGROUPSCOUNT_OFFSET UNITYSDK_OFFSET(0x150A9480)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150AB2B0)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_OFFSET UNITYSDK_OFFSET(0x150AB280)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A9570)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_OFFSET UNITYSDK_OFFSET(0x150A9E20)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFREEGROUP_OFFSET UNITYSDK_OFFSET(0x150A9580)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMCONTAINER_OFFSET UNITYSDK_OFFSET(0x150AB320)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMEDITORWINDOW_OFFSET UNITYSDK_OFFSET(0x150A9840)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTSINGLEGROUP_OFFSET UNITYSDK_OFFSET(0x150A9670)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUT_OFFSET UNITYSDK_OFFSET(0x150AAF50)
#define UNITYENGINE_GUILAYOUTUTILITY_REMOVESELECTEDIDLIST_OFFSET UNITYSDK_OFFSET(0x150AA100)
#define UNITYENGINE_GUILAYOUTUTILITY_SELECTIDLIST_OFFSET UNITYSDK_OFFSET(0x150AA3B0)
#define UNITYENGINE_GUILAYOUTUTILITY_SET_UNBALANCEDGROUPSCOUNT_OFFSET UNITYSDK_OFFSET(0x150AAF40)
#define UNITYENGINE_GUILAYOUTUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x150A9E30)

namespace UnityEngine
{
	inline static constexpr unsigned int GUILayoutUtility_TypeDefinitionIndex = 59722;

	class GUILayoutUtility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_StoredWindows()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GUILayoutUtility_TypeDefinitionIndex)->GetStaticField(0x2A5D0, 2);
		}
		static ::UnityEngine::GUILayoutUtility_LayoutCache** StaticGet_current()
		{
			return (::UnityEngine::GUILayoutUtility_LayoutCache**)Il2CppClass::FromTypeDefinitionIndex(GUILayoutUtility_TypeDefinitionIndex)->GetStaticField(0x2A5D8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_StoredLayouts()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GUILayoutUtility_TypeDefinitionIndex)->GetStaticField(0x2A5E0, 2);
		}
		static ::UnityEngine::Rect* StaticGet_kDummyRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(GUILayoutUtility_TypeDefinitionIndex)->GetStaticField(0xC91C, 1);
		}
		static ::System::Int32* StaticGet__unbalancedgroupscount_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUILayoutUtility_TypeDefinitionIndex)->GetStaticField(0xC92C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_unbalancedgroupscount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_GET_UNBALANCEDGROUPSCOUNT_OFFSET))();
		}

		static ::UnityEngine::GUILayoutGroup* CreateGUILayoutGroupInstanceOfType(::System::Type* F42659F834F39270)
		{
			return ((::UnityEngine::GUILayoutGroup*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_CREATEGUILAYOUTGROUPINSTANCEOFTYPE_OFFSET))(F42659F834F39270);
		}

		static ::System::Void Internal_MoveWindow_Injected(::System::Int32 E6FAA825481A23C4, ::UnityEngine::Rect& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_INJECTED_OFFSET))(E6FAA825481A23C4, AE218F7B6DB3A24C);
		}

		static ::System::Void LayoutFreeGroup(::UnityEngine::GUILayoutGroup* EE7010DB68CB1499)
		{
			return ((::System::Void(*)(::UnityEngine::GUILayoutGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFREEGROUP_OFFSET))(EE7010DB68CB1499);
		}

		static ::System::Void LayoutFromEditorWindow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMEDITORWINDOW_OFFSET))();
		}

		static ::System::Void EndLayoutGroup()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_ENDLAYOUTGROUP_OFFSET))();
		}

		static ::System::Void Internal_MoveWindow(::System::Int32 E6FAA825481A23C4, ::UnityEngine::Rect AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_OFFSET))(E6FAA825481A23C4, AE218F7B6DB3A24C);
		}

		static ::System::Void BeginContainer(::UnityEngine::GUILayoutUtility_LayoutCache* EA5FCA61FB827CDF)
		{
			return ((::System::Void(*)(::UnityEngine::GUILayoutUtility_LayoutCache*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_BEGINCONTAINER_OFFSET))(EA5FCA61FB827CDF);
		}

		static ::System::Void RemoveSelectedIdList(::System::Int32 EA0E01588DCFF196, ::System::Boolean B7DC18A034E16C9C)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_REMOVESELECTEDIDLIST_OFFSET))(EA0E01588DCFF196, B7DC18A034E16C9C);
		}

		static ::System::Void BeginWindow(::System::Int32 E6FAA825481A23C4, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_BEGINWINDOW_OFFSET))(E6FAA825481A23C4, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::UnityEngine::Rect GetRect(::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET))(EE7BAD7D08F5004D, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}

		static ::UnityEngine::GUILayoutGroup* BeginLayoutGroup(::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582, ::System::Type* A5B4AE1910A92209)
		{
			return ((::UnityEngine::GUILayoutGroup*(*)(::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTGROUP_OFFSET))(BF5A4BA0841CCB5A, ACC27FDF5E202582, A5B4AE1910A92209);
		}

		static ::System::Void set_unbalancedgroupscount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_SET_UNBALANCEDGROUPSCOUNT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Layout()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUT_OFFSET))();
		}

		static ::System::Void Begin(::System::Int32 EA0E01588DCFF196)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_BEGIN_OFFSET))(EA0E01588DCFF196);
		}

		static ::UnityEngine::Rect Internal_GetWindowRect(::System::Int32 E6FAA825481A23C4)
		{
			return ((::UnityEngine::Rect(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_OFFSET))(E6FAA825481A23C4);
		}

		static ::UnityEngine::GUILayoutUtility_LayoutCache* SelectIDList(::System::Int32 EA0E01588DCFF196, ::System::Boolean B7DC18A034E16C9C)
		{
			return ((::UnityEngine::GUILayoutUtility_LayoutCache*(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_SELECTIDLIST_OFFSET))(EA0E01588DCFF196, B7DC18A034E16C9C);
		}

		static ::System::Void LayoutFromContainer(::System::Single FA30CB9475971A48, ::System::Single A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMCONTAINER_OFFSET))(FA30CB9475971A48, A9F7604FD12BE911);
		}

		static ::System::Void Internal_GetWindowRect_Injected(::System::Int32 E6FAA825481A23C4, ::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_INJECTED_OFFSET))(E6FAA825481A23C4, B8B007D6F7F41854);
		}

		static ::System::Void LayoutSingleGroup(::UnityEngine::GUILayoutGroup* A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::UnityEngine::GUILayoutGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTSINGLEGROUP_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::UnityEngine::GUILayoutUtility_LayoutCache* GetLayoutCache(::System::Int32 EA0E01588DCFF196, ::System::Boolean B7DC18A034E16C9C)
		{
			return ((::UnityEngine::GUILayoutUtility_LayoutCache*(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_GETLAYOUTCACHE_OFFSET))(EA0E01588DCFF196, B7DC18A034E16C9C);
		}

		static ::UnityEngine::Rect DoGetRect(::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* ACC27FDF5E202582)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET))(EE7BAD7D08F5004D, BF5A4BA0841CCB5A, ACC27FDF5E202582);
		}
	};
}
