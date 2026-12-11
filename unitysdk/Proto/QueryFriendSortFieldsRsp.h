#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendSortField; }
namespace System { class String; }

#define PROTO_QUERYFRIENDSORTFIELDSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70CA770)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70CA8F0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70CA490)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70C9C90)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70CAA00)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70CA1F0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C9C80)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C9B60)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70C9A90)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70CA600)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_GET_SORTFIELDLIST_OFFSET UNITYSDK_OFFSET(0x70CA5F0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70CA610)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C9AE0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70C9D20)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C9FA0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C9ED0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70CA780)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CAB90)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70C9AD0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70CABD0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70CA740)
#define PROTO_QUERYFRIENDSORTFIELDSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70CA0C0)
#define PROTO_QUERYFRIENDSORTFIELDSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70C9D90)
#define PROTO_QUERYFRIENDSORTFIELDSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70C9FF0)

namespace Proto
{
	inline static constexpr unsigned int QueryFriendSortFieldsRsp_TypeDefinitionIndex = 35764;

	class QueryFriendSortFieldsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendSortFieldsRsp_TypeDefinitionIndex)->GetStaticField(0x1C730, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendSortField*>** StaticGet__repeated_sortFieldList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendSortField*>**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendSortFieldsRsp_TypeDefinitionIndex)->GetStaticField(0x1C738, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendSortField*>* sortFieldList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QueryFriendSortFieldsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::QueryFriendSortFieldsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::QueryFriendSortFieldsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryFriendSortFieldsRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::QueryFriendSortFieldsRsp* Clone()
		{
			return ((::Proto::QueryFriendSortFieldsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryFriendSortFieldsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryFriendSortFieldsRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::QueryFriendSortFieldsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendSortField*>* get_SortFieldList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendSortField*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_GET_SORTFIELDLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::QueryFriendSortFieldsRsp* CreateInstance()
		{
			return ((::Proto::QueryFriendSortFieldsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryFriendSortFieldsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSRSP_TOSTRING_OFFSET))(this);
		}
	};
}
