#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_QUERYFRIENDSORTFIELDSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x679F790)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x679F4C0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x679FA40)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x679F7A0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679F6B0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x679F990)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x679FA20)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679F2C0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x679F4D0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x679FA30)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x679F510)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x679F8A0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679F470)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x679F3E0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x679FBA0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679F670)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x679F640)
#define PROTO_QUERYFRIENDSORTFIELDSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x679F760)
#define PROTO_QUERYFRIENDSORTFIELDSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x679FAD0)
#define PROTO_QUERYFRIENDSORTFIELDSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x679F450)
#define PROTO_QUERYFRIENDSORTFIELDSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x679F430)

namespace Proto
{
	inline static constexpr unsigned int QueryFriendSortFieldsReq_TypeDefinitionIndex = 31605;

	class QueryFriendSortFieldsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendSortFieldsReq_TypeDefinitionIndex)->GetStaticField(0x16C10, 2);
		}

		::System::Void _ctor(::Proto::QueryFriendSortFieldsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryFriendSortFieldsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryFriendSortFieldsReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::QueryFriendSortFieldsReq* CreateInstance()
		{
			return ((::Proto::QueryFriendSortFieldsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QueryFriendSortFieldsReq* Clone()
		{
			return ((::Proto::QueryFriendSortFieldsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryFriendSortFieldsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::QueryFriendSortFieldsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryFriendSortFieldsReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::QueryFriendSortFieldsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::QueryFriendSortFieldsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendSortFieldsReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDSORTFIELDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
