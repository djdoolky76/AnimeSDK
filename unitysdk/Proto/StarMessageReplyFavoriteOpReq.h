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

#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7016EB0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7017430)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70168A0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70170F0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70172F0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7017020)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70173F0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7016D60)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7016E80)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_ISADD_OFFSET UNITYSDK_OFFSET(0x7016EA0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7016860)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_REPLYID_OFFSET UNITYSDK_OFFSET(0x7016E90)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7016EC0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7016B90)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7017180)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70173A0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7016CC0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7016950)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7016FE0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x70170E0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_ISADD_OFFSET UNITYSDK_OFFSET(0x7016940)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_REPLYID_OFFSET UNITYSDK_OFFSET(0x70175D0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70175A0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7017400)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7016F10)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70172A0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7016EF0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavoriteOpReq_TypeDefinitionIndex = 35392;

	class StarMessageReplyFavoriteOpReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyFavoriteOpReq_TypeDefinitionIndex)->GetStaticField(0x1BDE8, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::UInt32 replyId_; // 0x28
		::System::Boolean isAdd_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyFavoriteOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_ISADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_GUID_OFFSET))(this);
		}

		::System::UInt32 get_ReplyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_REPLYID_OFFSET))(this);
		}

		::System::Boolean get_IsAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_GET_ISADD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReplyFavoriteOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyFavoriteOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarMessageReplyFavoriteOpReq* Clone()
		{
			return ((::Proto::StarMessageReplyFavoriteOpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::StarMessageReplyFavoriteOpReq* CreateInstance()
		{
			return ((::Proto::StarMessageReplyFavoriteOpReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessageReplyFavoriteOpReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyFavoriteOpReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyFavoriteOpReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyFavoriteOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ReplyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPREQ_SET_REPLYID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
