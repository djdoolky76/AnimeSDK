#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MDBEDITOR_MDBSKELETALNODE_GET_BONENAME_OFFSET UNITYSDK_OFFSET(0x84ACFE0)
#define MDBEDITOR_MDBSKELETALNODE_GET_CURRTRANS_OFFSET UNITYSDK_OFFSET(0x84ACFD0)
#define MDBEDITOR_MDBSKELETALNODE_GET_ISENDPOINT_OFFSET UNITYSDK_OFFSET(0x84ACFC0)
#define MDBEDITOR_MDBSKELETALNODE_GET_ISSKINBONE_OFFSET UNITYSDK_OFFSET(0x84ACFA0)
#define MDBEDITOR_MDBSKELETALNODE_GET_PARENTINDEX_OFFSET UNITYSDK_OFFSET(0x84ACFB0)
#define MDBEDITOR_MDBSKELETALNODE_GET_PARENTTRANS_OFFSET UNITYSDK_OFFSET(0x84ACFF0)
#define MDBEDITOR_MDBSKELETALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x84AD000)

namespace MdbEditor
{
	inline static constexpr unsigned int MdbSkeletalNode_TypeDefinitionIndex = 46654;

	class MdbSkeletalNode : public ::System::Object
	{
	public:
		::UnityEngine::Transform* _parentTrans; // 0x10
		::System::String* _boneName; // 0x18
		::UnityEngine::Transform* _currTrans; // 0x20
		::System::Boolean _isSkinBone; // 0x28
		::System::Boolean _isEndPoint; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 _parentIndex; // 0x2C

		::System::Void _ctor(::UnityEngine::Transform* BD9BB51FDFB70311, ::UnityEngine::Transform* A0AE0FF5A1FB7493, ::System::Int32 BB6AC0962AC57948, ::System::String* EED4413BFEE1EAE9, ::System::Boolean AABE2BB0F0155BBA, ::System::Boolean F1F9FEBA92BC1050)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE__CTOR_OFFSET))(this, BD9BB51FDFB70311, A0AE0FF5A1FB7493, BB6AC0962AC57948, EED4413BFEE1EAE9, AABE2BB0F0155BBA, F1F9FEBA92BC1050);
		}

		::System::Boolean get_IsSkinBone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_ISSKINBONE_OFFSET))(this);
		}

		::System::Int32 get_ParentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_PARENTINDEX_OFFSET))(this);
		}

		::System::Boolean get_IsEndPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_ISENDPOINT_OFFSET))(this);
		}

		::UnityEngine::Transform* get_currTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_CURRTRANS_OFFSET))(this);
		}

		::System::String* get_BoneName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_BONENAME_OFFSET))(this);
		}

		::UnityEngine::Transform* get_parentTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETALNODE_GET_PARENTTRANS_OFFSET))(this);
		}
	};
}
