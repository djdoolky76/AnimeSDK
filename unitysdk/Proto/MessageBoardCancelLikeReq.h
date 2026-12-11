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

#define PROTO_MESSAGEBOARDCANCELLIKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68279E0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68280A0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6827900)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6827E30)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68280B0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6827870)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6827F40)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6827CD0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6827DF0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6827FC0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6827B50)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6827A60)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6827C80)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6827990)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6827F30)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6827F80)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6827A30)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6827F50)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6827FD0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6827A10)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68279F0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardCancelLikeReq_TypeDefinitionIndex = 26732;

	class MessageBoardCancelLikeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardCancelLikeReq_TypeDefinitionIndex)->GetStaticField(0x17050, 2);
		}

		::System::Void _ctor(::Proto::MessageBoardCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardCancelLikeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardCancelLikeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardCancelLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::MessageBoardCancelLikeReq* Clone()
		{
			return ((::Proto::MessageBoardCancelLikeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MessageBoardCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::MessageBoardCancelLikeReq* CreateInstance()
		{
			return ((::Proto::MessageBoardCancelLikeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
