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

#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66ABA40)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66AB9C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66ABCD0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66ABEC0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AC0E0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66ABC30)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AC3B0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66ABA90)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66ABD60)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66AC1F0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66ABBB0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AB890)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66ABFE0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66ABDA0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AC190)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66AC260)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66ABA50)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66ABC20)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66AC230)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66AC200)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66ABDF0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66ABC00)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66ABBC0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetVisitChatVisibilityTypeRsp_TypeDefinitionIndex = 31005;

	class SocialPlayerSetVisitChatVisibilityTypeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetVisitChatVisibilityTypeRsp_TypeDefinitionIndex)->GetStaticField(0x162B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* Clone()
		{
			return ((::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* CreateInstance()
		{
			return ((::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
