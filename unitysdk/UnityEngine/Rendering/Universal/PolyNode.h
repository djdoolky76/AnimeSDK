#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/EndType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/JoinType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x14D40EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GETNEXTSIBLINGUP_OFFSET UNITYSDK_OFFSET(0x14D40DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GETNEXT_OFFSET UNITYSDK_OFFSET(0x14D40FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x14D40F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CHILDS_OFFSET UNITYSDK_OFFSET(0x14D40DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CONTOUR_OFFSET UNITYSDK_OFFSET(0x14D40EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_ISHOLE_OFFSET UNITYSDK_OFFSET(0x14D40F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x14D40D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x14D40F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_ISHOLENODE_OFFSET UNITYSDK_OFFSET(0x14D40D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x14D40DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D41110)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PolyNode_TypeDefinitionIndex = 47318;

	class PolyNode : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* m_polygon; // 0x10
		::UnityEngine::Rendering::Universal::PolyNode* m_Parent; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::PolyNode*>* m_Childs; // 0x20
		::System::Boolean _IsOpen_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::JoinType m_jointype; // 0x2C
		::System::Int32 m_Index; // 0x30
		::UnityEngine::Rendering::Universal::EndType m_endtype; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_ISOPEN_OFFSET))(this);
		}

		::System::Boolean IsHoleNode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_ISHOLENODE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::PolyNode*>* get_Childs()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::PolyNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CHILDS_OFFSET))(this);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::PolyNode* GetNextSiblingUp()
		{
			return ((::UnityEngine::Rendering::Universal::PolyNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GETNEXTSIBLINGUP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* get_Contour()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CONTOUR_OFFSET))(this);
		}

		::System::Void AddChild(::UnityEngine::Rendering::Universal::PolyNode* EDBDE620D19098E4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PolyNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_ADDCHILD_OFFSET))(this, EDBDE620D19098E4);
		}

		::UnityEngine::Rendering::Universal::PolyNode* get_Parent()
		{
			return ((::UnityEngine::Rendering::Universal::PolyNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_PARENT_OFFSET))(this);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_CHILDCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsHole()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GET_ISHOLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PolyNode* GetNext()
		{
			return ((::UnityEngine::Rendering::Universal::PolyNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYNODE_GETNEXT_OFFSET))(this);
		}
	};
}
