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

#define PROTO_MESSAGEBOARDCANCELLIKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x670C690)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x670BED0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x670BFF0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x670C3C0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x670C150)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x670BF50)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x670BE60)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x670C260)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x670BE90)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x670BBC0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x670BE50)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x670BD20)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x670C4E0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x670BB70)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x670C200)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x670BBD0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x670C620)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x670C3B0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x670C380)
#define PROTO_MESSAGEBOARDCANCELLIKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x670C660)
#define PROTO_MESSAGEBOARDCANCELLIKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x670C080)
#define PROTO_MESSAGEBOARDCANCELLIKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x670C5E0)
#define PROTO_MESSAGEBOARDCANCELLIKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x670BE70)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardCancelLikeRsp_TypeDefinitionIndex = 31232;

	class MessageBoardCancelLikeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardCancelLikeRsp_TypeDefinitionIndex)->GetStaticField(0x16660, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MessageBoardCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardCancelLikeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardCancelLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MessageBoardCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MessageBoardCancelLikeRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardCancelLikeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MessageBoardCancelLikeRsp* Clone()
		{
			return ((::Proto::MessageBoardCancelLikeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardCancelLikeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
