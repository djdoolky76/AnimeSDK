#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_ADD_OFFSET UNITYSDK_OFFSET(0x152721D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_BRINGTOFRONT_OFFSET UNITYSDK_OFFSET(0x15290600)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_CHILDREN_OFFSET UNITYSDK_OFFSET(0x15298090)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_CLEAR_OFFSET UNITYSDK_OFFSET(0x152992D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_ELEMENTAT_OFFSET UNITYSDK_OFFSET(0x152A70A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152A7150)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_EQUALS_OFFSET UNITYSDK_OFFSET(0x152A7130)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152A71B0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x15276810)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x152A67C0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x15276840)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x15276970)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_INDEXOF_OFFSET UNITYSDK_OFFSET(0x15297800)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_INSERT_OFFSET UNITYSDK_OFFSET(0x1529C390)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_MOVECHILDELEMENT_OFFSET UNITYSDK_OFFSET(0x152A6F40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152A7140)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_PLACEBEHIND_OFFSET UNITYSDK_OFFSET(0x15292DE0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_PUTCHILDATINDEX_OFFSET UNITYSDK_OFFSET(0x152A67E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_RELEASECHILDLIST_OFFSET UNITYSDK_OFFSET(0x152A6E60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x152A6A30)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVECHILDATINDEX_OFFSET UNITYSDK_OFFSET(0x152A6D70)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVE_OFFSET UNITYSDK_OFFSET(0x15290700)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_SENDTOBACK_OFFSET UNITYSDK_OFFSET(0x152A3E40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_SETPARENT_OFFSET UNITYSDK_OFFSET(0x152A6940)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY__CTOR_OFFSET UNITYSDK_OFFSET(0x152979A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_Hierarchy_TypeDefinitionIndex = 49207;

	struct alignas(8) VisualElement_Hierarchy
	{
		::UnityEngine::UIElements::VisualElement* m_Owner; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY__CTOR_OFFSET))(this, BB67C19784D6F00E);
		}

		::UnityEngine::UIElements::VisualElement* get_parent()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_PARENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* get_children()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_ADD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_INSERT_OFFSET))(this, A49D34EC4D431153, E2CEC2A6690E15E9);
		}

		::System::Void Remove(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVE_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_CLEAR_OFFSET))(this);
		}

		::System::Void BringToFront(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_BRINGTOFRONT_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void SendToBack(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_SENDTOBACK_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void PlaceBehind(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9, ::UnityEngine::UIElements::VisualElement* BFE36BEA0BBFD80E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_PLACEBEHIND_OFFSET))(this, E2CEC2A6690E15E9, BFE36BEA0BBFD80E);
		}

		::System::Void MoveChildElement(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9, ::System::Int32 E70C6C5B138A8CD5, ::System::Int32 F5CA1BB22187A951)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_MOVECHILDELEMENT_OFFSET))(this, E2CEC2A6690E15E9, E70C6C5B138A8CD5, F5CA1BB22187A951);
		}

		::System::Int32 get_childCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_CHILDCOUNT_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_Item(::System::Int32 A4976DFCF4542F84)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GET_ITEM_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Int32 IndexOf(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_INDEXOF_OFFSET))(this, BB67C19784D6F00E);
		}

		::UnityEngine::UIElements::VisualElement* ElementAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_ELEMENTAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::VisualElement*>* Children()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_CHILDREN_OFFSET))(this);
		}

		::System::Void SetParent(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_SETPARENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PutChildAtIndex(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_PUTCHILDATINDEX_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void RemoveChildAtIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_REMOVECHILDATINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ReleaseChildList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_RELEASECHILDLIST_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::VisualElement_Hierarchy EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement_Hierarchy))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::VisualElement_Hierarchy EFF1A49B2A0B062F, ::UnityEngine::UIElements::VisualElement_Hierarchy B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement_Hierarchy, ::UnityEngine::UIElements::VisualElement_Hierarchy))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_HIERARCHY_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
