#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ProtoBuf::Meta { class BasicList_Node; }
namespace System { class Object; }

#define PROTOBUF_META_BASICLIST_NODEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x712C2A0)
#define PROTOBUF_META_BASICLIST_NODEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x712C2D0)
#define PROTOBUF_META_BASICLIST_NODEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x712CC50)
#define PROTOBUF_META_BASICLIST_NODEENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x712B620)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int BasicList_NodeEnumerator_TypeDefinitionIndex = 35992;

	struct alignas(8) BasicList_NodeEnumerator
	{
		::System::Int32 position; // 0x10
		::System::Byte _padding0[0x4];
		::ProtoBuf::Meta::BasicList_Node* node; // 0x18

		::System::Void _ctor(::ProtoBuf::Meta::BasicList_Node* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::BasicList_Node*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODEENUMERATOR__CTOR_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODEENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODEENUMERATOR_MOVENEXT_OFFSET))(this);
		}
	};
}
