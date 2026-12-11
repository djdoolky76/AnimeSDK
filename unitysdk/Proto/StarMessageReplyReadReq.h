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

#define PROTO_STARMESSAGEREPLYREADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2E930)
#define PROTO_STARMESSAGEREPLYREADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F2EF10)
#define PROTO_STARMESSAGEREPLYREADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F2F120)
#define PROTO_STARMESSAGEREPLYREADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F2E940)
#define PROTO_STARMESSAGEREPLYREADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2EE10)
#define PROTO_STARMESSAGEREPLYREADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F2F060)
#define PROTO_STARMESSAGEREPLYREADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F2EBD0)
#define PROTO_STARMESSAGEREPLYREADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2EC20)
#define PROTO_STARMESSAGEREPLYREADREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7F2F360)
#define PROTO_STARMESSAGEREPLYREADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F2F370)
#define PROTO_STARMESSAGEREPLYREADREQ_GET_REPLYID_OFFSET UNITYSDK_OFFSET(0x7F2EBE0)
#define PROTO_STARMESSAGEREPLYREADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F2F220)
#define PROTO_STARMESSAGEREPLYREADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2F1C0)
#define PROTO_STARMESSAGEREPLYREADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F2E9D0)
#define PROTO_STARMESSAGEREPLYREADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2EEC0)
#define PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2EB30)
#define PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2F3B0)
#define PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2F1E0)
#define PROTO_STARMESSAGEREPLYREADREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7F2F110)
#define PROTO_STARMESSAGEREPLYREADREQ_SET_REPLYID_OFFSET UNITYSDK_OFFSET(0x7F2F350)
#define PROTO_STARMESSAGEREPLYREADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2EBF0)
#define PROTO_STARMESSAGEREPLYREADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F2E900)
#define PROTO_STARMESSAGEREPLYREADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2ED40)
#define PROTO_STARMESSAGEREPLYREADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F2EAE0)
#define PROTO_STARMESSAGEREPLYREADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2EBB0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReadReq_TypeDefinitionIndex = 39797;

	class StarMessageReplyReadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyReadReq_TypeDefinitionIndex)->GetStaticField(0x1E1A8, 2);
		}
		::System::UInt32 replyId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessageReplyReadReq* Clone()
		{
			return ((::Proto::StarMessageReplyReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ReplyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_GET_REPLYID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarMessageReplyReadReq* CreateInstance()
		{
			return ((::Proto::StarMessageReplyReadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageReplyReadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::StarMessageReplyReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyReadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyReadReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ReplyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_SET_REPLYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_GET_GUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
