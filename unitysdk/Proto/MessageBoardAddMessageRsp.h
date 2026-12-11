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

#define PROTO_MESSAGEBOARDADDMESSAGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73C8CA0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73C86A0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73C8610)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73C8CB0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C8950)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73C8570)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C8E30)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C8B40)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73C8E40)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73C8C60)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73C8E20)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C8770)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73C8A00)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C8900)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C88A0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73C8350)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C8DD0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73C8E10)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73C8740)
#define PROTO_MESSAGEBOARDADDMESSAGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73C8C70)
#define PROTO_MESSAGEBOARDADDMESSAGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C84A0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73C8B00)
#define PROTO_MESSAGEBOARDADDMESSAGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73C8720)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAddMessageRsp_TypeDefinitionIndex = 37210;

	class MessageBoardAddMessageRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAddMessageRsp_TypeDefinitionIndex)->GetStaticField(0x1DF70, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardAddMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardAddMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardAddMessageRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardAddMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::MessageBoardAddMessageRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardAddMessageRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::MessageBoardAddMessageRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MessageBoardAddMessageRsp* Clone()
		{
			return ((::Proto::MessageBoardAddMessageRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardAddMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MessageBoardAddMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP_GET_PARSER_OFFSET))();
		}
	};
}
