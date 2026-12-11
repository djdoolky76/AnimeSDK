#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplyReadReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLYREADRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63ED690)
#define PROTO_STARMESSAGEREPLYREADRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63ECBC0)
#define PROTO_STARMESSAGEREPLYREADRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x63ECCD0)
#define PROTO_STARMESSAGEREPLYREADRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x63ED400)
#define PROTO_STARMESSAGEREPLYREADRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63ED210)
#define PROTO_STARMESSAGEREPLYREADRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63EC8F0)
#define PROTO_STARMESSAGEREPLYREADRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63ED490)
#define PROTO_STARMESSAGEREPLYREADRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63ECE70)
#define PROTO_STARMESSAGEREPLYREADRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63ECC90)
#define PROTO_STARMESSAGEREPLYREADRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x63ECE10)
#define PROTO_STARMESSAGEREPLYREADRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63ED3F0)
#define PROTO_STARMESSAGEREPLYREADRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63ED5D0)
#define PROTO_STARMESSAGEREPLYREADRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63ED4A0)
#define PROTO_STARMESSAGEREPLYREADRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63EC880)
#define PROTO_STARMESSAGEREPLYREADRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63ED2C0)
#define PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63ED310)
#define PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63ECF90)
#define PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63ECE30)
#define PROTO_STARMESSAGEREPLYREADRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x63ED680)
#define PROTO_STARMESSAGEREPLYREADRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63ECE20)
#define PROTO_STARMESSAGEREPLYREADRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63ED110)
#define PROTO_STARMESSAGEREPLYREADRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63ED6A0)
#define PROTO_STARMESSAGEREPLYREADRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63ED140)
#define PROTO_STARMESSAGEREPLYREADRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63ECBA0)
#define PROTO_STARMESSAGEREPLYREADRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63ECAD0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReadRsp_TypeDefinitionIndex = 29473;

	class StarMessageReplyReadRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyReadRsp_TypeDefinitionIndex)->GetStaticField(0x14120, 2);
		}
		::Proto::StarMessageReplyReadReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::StarMessageReplyReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessageReplyReadRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageReplyReadReq* get_Req()
		{
			return ((::Proto::StarMessageReplyReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StarMessageReplyReadRsp* CreateInstance()
		{
			return ((::Proto::StarMessageReplyReadRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::StarMessageReplyReadRsp* Clone()
		{
			return ((::Proto::StarMessageReplyReadRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessageReplyReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyReadRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReplyReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::StarMessageReplyReadReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
