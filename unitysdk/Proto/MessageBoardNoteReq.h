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

#define PROTO_MESSAGEBOARDNOTEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73C8FB0)
#define PROTO_MESSAGEBOARDNOTEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73C9850)
#define PROTO_MESSAGEBOARDNOTEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73C9640)
#define PROTO_MESSAGEBOARDNOTEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73C90C0)
#define PROTO_MESSAGEBOARDNOTEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C9010)
#define PROTO_MESSAGEBOARDNOTEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73C9590)
#define PROTO_MESSAGEBOARDNOTEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C9840)
#define PROTO_MESSAGEBOARDNOTEREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x73C99A0)
#define PROTO_MESSAGEBOARDNOTEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C9470)
#define PROTO_MESSAGEBOARDNOTEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73C9800)
#define PROTO_MESSAGEBOARDNOTEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73C96D0)
#define PROTO_MESSAGEBOARDNOTEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C9400)
#define PROTO_MESSAGEBOARDNOTEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73C91F0)
#define PROTO_MESSAGEBOARDNOTEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C8F30)
#define PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C9350)
#define PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73C99B0)
#define PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C9430)
#define PROTO_MESSAGEBOARDNOTEREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x73C8FC0)
#define PROTO_MESSAGEBOARDNOTEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73C9970)
#define PROTO_MESSAGEBOARDNOTEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73C8F80)
#define PROTO_MESSAGEBOARDNOTEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C98A0)
#define PROTO_MESSAGEBOARDNOTEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73C9300)
#define PROTO_MESSAGEBOARDNOTEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73C8F10)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteReq_TypeDefinitionIndex = 37214;

	class MessageBoardNoteReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardNoteReq_TypeDefinitionIndex)->GetStaticField(0x1DE10, 2);
		}
		::System::String* content_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MessageBoardNoteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardNoteReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardNoteReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MessageBoardNoteReq* CreateInstance()
		{
			return ((::Proto::MessageBoardNoteReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MessageBoardNoteReq* Clone()
		{
			return ((::Proto::MessageBoardNoteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::MessageBoardNoteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardNoteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MessageBoardNoteReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardNoteReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardNoteReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
