#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_EndType.h"
#include "unitysdk/Cinemachine/ClipperLib_JoinType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CLIPPERLIB_POLYNODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xD865980)
#define CINEMACHINE_CLIPPERLIB_POLYNODE_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0xD865960)
#define CINEMACHINE_CLIPPERLIB_POLYNODE_GET_CHILDS_OFFSET UNITYSDK_OFFSET(0xD865A30)
#define CINEMACHINE_CLIPPERLIB_POLYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD865A40)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_PolyNode_TypeDefinitionIndex = 57019;

	class ClipperLib_PolyNode : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* m_Childs; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* m_polygon; // 0x18
		::Cinemachine::ClipperLib_PolyNode* m_Parent; // 0x20
		::System::Boolean _IsOpen_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 m_Index; // 0x2C
		::Cinemachine::ClipperLib_EndType m_endtype; // 0x30
		::Cinemachine::ClipperLib_JoinType m_jointype; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_POLYNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_POLYNODE_GET_CHILDCOUNT_OFFSET))(this);
		}

		::System::Void AddChild(::Cinemachine::ClipperLib_PolyNode* EDBDE620D19098E4)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_PolyNode*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_POLYNODE_ADDCHILD_OFFSET))(this, EDBDE620D19098E4);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Childs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_POLYNODE_GET_CHILDS_OFFSET))(this);
		}
	};
}
