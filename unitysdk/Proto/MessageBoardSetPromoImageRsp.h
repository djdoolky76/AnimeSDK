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

#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81A8320)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81A83C0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81A8330)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81A7F10)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A8210)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81A8170)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A8830)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A8480)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81A8850)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81A8160)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81A85D0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A8310)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81A8030)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A82C0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A8700)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81A7D60)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A8440)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81A8840)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A8130)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81A85A0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A8760)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81A7EF0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81A7EB0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetPromoImageRsp_TypeDefinitionIndex = 28070;

	class MessageBoardSetPromoImageRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetPromoImageRsp_TypeDefinitionIndex)->GetStaticField(0x1F650, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::MessageBoardSetPromoImageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MessageBoardSetPromoImageRsp* Clone()
		{
			return ((::Proto::MessageBoardSetPromoImageRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardSetPromoImageRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MessageBoardSetPromoImageRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardSetPromoImageRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MessageBoardSetPromoImageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetPromoImageRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetPromoImageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetPromoImageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MessageBoardSetPromoImageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGERSP_GET_PARSER_OFFSET))();
		}
	};
}
