#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/BasicList.h"

namespace System { class Object; }

#define PROTOBUF_META_MUTABLELIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x751EA60)
#define PROTOBUF_META_MUTABLELIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x751E920)
#define PROTOBUF_META_MUTABLELIST_REMOVELAST_OFFSET UNITYSDK_OFFSET(0x751E940)
#define PROTOBUF_META_MUTABLELIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x751E9F0)
#define PROTOBUF_META_MUTABLELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x751EA10)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int MutableList_TypeDefinitionIndex = 37928;

	class MutableList : public ::ProtoBuf::Meta::BasicList
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_MUTABLELIST__CTOR_OFFSET))(this);
		}

		::System::Object* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_MUTABLELIST_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void RemoveLast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_MUTABLELIST_REMOVELAST_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_MUTABLELIST_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_MUTABLELIST_CLEAR_OFFSET))(this);
		}
	};
}
