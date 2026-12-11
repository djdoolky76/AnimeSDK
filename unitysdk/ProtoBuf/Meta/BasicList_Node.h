#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class BasicList_MatchPredicate; }
namespace System { class Array; }
namespace System { class String; }

#define PROTOBUF_META_BASICLIST_NODE_APPEND_OFFSET UNITYSDK_OFFSET(0x712B700)
#define PROTOBUF_META_BASICLIST_NODE_CLEAR_OFFSET UNITYSDK_OFFSET(0x712CE80)
#define PROTOBUF_META_BASICLIST_NODE_COPYTO_OFFSET UNITYSDK_OFFSET(0x712BC90)
#define PROTOBUF_META_BASICLIST_NODE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x712BD80)
#define PROTOBUF_META_BASICLIST_NODE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x712CDA0)
#define PROTOBUF_META_BASICLIST_NODE_INDEXOFREFERENCE_OFFSET UNITYSDK_OFFSET(0x712BF00)
#define PROTOBUF_META_BASICLIST_NODE_INDEXOFSTRING_OFFSET UNITYSDK_OFFSET(0x712B940)
#define PROTOBUF_META_BASICLIST_NODE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x712C680)
#define PROTOBUF_META_BASICLIST_NODE_REMOVELASTWITHMUTATE_OFFSET UNITYSDK_OFFSET(0x712CDB0)
#define PROTOBUF_META_BASICLIST_NODE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x712CCF0)
#define PROTOBUF_META_BASICLIST_NODE_TRIM_OFFSET UNITYSDK_OFFSET(0x712C4A0)
#define PROTOBUF_META_BASICLIST_NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x712C3E0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int BasicList_Node_TypeDefinitionIndex = 35993;

	class BasicList_Node : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* data; // 0x10
		::System::Int32 length; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE__CTOR_OFFSET))(this, AB86B43DFE29D347, A766843D968F3F74);
		}

		::System::Object* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_GET_LENGTH_OFFSET))(this);
		}

		::System::Void RemoveLastWithMutate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_REMOVELASTWITHMUTATE_OFFSET))(this);
		}

		::ProtoBuf::Meta::BasicList_Node* Append(::System::Object* E195662459BB85EA)
		{
			return ((::ProtoBuf::Meta::BasicList_Node*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_APPEND_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Meta::BasicList_Node* Trim()
		{
			return ((::ProtoBuf::Meta::BasicList_Node*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_TRIM_OFFSET))(this);
		}

		::System::Int32 IndexOfString(::System::String* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_INDEXOFSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 IndexOfReference(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_INDEXOFREFERENCE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Int32 IndexOf(::ProtoBuf::Meta::BasicList_MatchPredicate* FC0AE0B88C06C2F9, ::System::Object* B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::Meta::BasicList_MatchPredicate*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_INDEXOF_OFFSET))(this, FC0AE0B88C06C2F9, B3A520062982CAA4);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_COPYTO_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_NODE_CLEAR_OFFSET))(this);
		}
	};
}
