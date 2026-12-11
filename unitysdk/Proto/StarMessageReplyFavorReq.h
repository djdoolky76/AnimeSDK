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

#define PROTO_STARMESSAGEREPLYFAVORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB7EE0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CB7D60)
#define PROTO_STARMESSAGEREPLYFAVORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CB7CC0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB8200)
#define PROTO_STARMESSAGEREPLYFAVORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB7BA0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CB7F90)
#define PROTO_STARMESSAGEREPLYFAVORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB81F0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB8410)
#define PROTO_STARMESSAGEREPLYFAVORREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6CB7F70)
#define PROTO_STARMESSAGEREPLYFAVORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CB8770)
#define PROTO_STARMESSAGEREPLYFAVORREQ_GET_REPLYID_OFFSET UNITYSDK_OFFSET(0x6CB83F0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CB87E0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB8570)
#define PROTO_STARMESSAGEREPLYFAVORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CB8290)
#define PROTO_STARMESSAGEREPLYFAVORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB7C50)
#define PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB7EF0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB8040)
#define PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB8530)
#define PROTO_STARMESSAGEREPLYFAVORREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6CB7F80)
#define PROTO_STARMESSAGEREPLYFAVORREQ_SET_REPLYID_OFFSET UNITYSDK_OFFSET(0x6CB8400)
#define PROTO_STARMESSAGEREPLYFAVORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB87B0)
#define PROTO_STARMESSAGEREPLYFAVORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CB7EB0)
#define PROTO_STARMESSAGEREPLYFAVORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB86A0)
#define PROTO_STARMESSAGEREPLYFAVORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB83A0)
#define PROTO_STARMESSAGEREPLYFAVORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB7CA0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavorReq_TypeDefinitionIndex = 34173;

	class StarMessageReplyFavorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyFavorReq_TypeDefinitionIndex)->GetStaticField(0x1A678, 2);
		}
		::System::UInt32 replyId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ__CCTOR_OFFSET))();
		}

		static ::Proto::StarMessageReplyFavorReq* CreateInstance()
		{
			return ((::Proto::StarMessageReplyFavorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyFavorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyFavorReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageReplyFavorReq* Clone()
		{
			return ((::Proto::StarMessageReplyFavorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ReplyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_GET_REPLYID_OFFSET))(this);
		}

		::System::Void set_ReplyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_SET_REPLYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageReplyFavorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReplyFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
