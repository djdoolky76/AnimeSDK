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
namespace System { class String; }

#define PROTO_MESSAGEBOARDADDMESSAGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x737F2F0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x737FF20)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x737F490)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x737FD90)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737FC80)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x737FB50)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x737F310)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x737F2E0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737F840)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x737F450)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x737F300)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x737F960)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x737F320)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x737F9F0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737F7A0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x737FE00)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x737F670)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737F9B0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x737F7F0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x737FC50)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73800B0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x737FFD0)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x737F600)
#define PROTO_MESSAGEBOARDADDMESSAGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x737F560)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAddMessageReq_TypeDefinitionIndex = 37055;

	class MessageBoardAddMessageReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAddMessageReq_TypeDefinitionIndex)->GetStaticField(0x1DDC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAddMessageReq_TypeDefinitionIndex)->GetStaticField(0x1DDC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagList_; // 0x20
		::System::String* content_; // 0x28

		::System::Void _ctor(::Proto::MessageBoardAddMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_TAGLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardAddMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardAddMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardAddMessageReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardAddMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardAddMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardAddMessageReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardAddMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::MessageBoardAddMessageReq* CreateInstance()
		{
			return ((::Proto::MessageBoardAddMessageReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MessageBoardAddMessageReq* Clone()
		{
			return ((::Proto::MessageBoardAddMessageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
