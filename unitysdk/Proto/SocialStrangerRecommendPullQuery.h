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

#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66E8D80)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66E8F30)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66E8CE0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CLONE_OFFSET UNITYSDK_OFFSET(0x66E91B0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E8A00)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66E8C40)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E8940)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E8B20)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66E8950)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x66E89F0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66E8FB0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E8930)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66E8D90)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E8AB0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E8990)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66E9310)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E8EF0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x66E8D70)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66E8EC0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66E8E90)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66E90E0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66E92D0)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0x66E8B00)

namespace Proto
{
	inline static constexpr unsigned int SocialStrangerRecommendPullQuery_TypeDefinitionIndex = 31127;

	class SocialStrangerRecommendPullQuery : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialStrangerRecommendPullQuery_TypeDefinitionIndex)->GetStaticField(0x167A8, 2);
		}
		::System::UInt32 playerUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialStrangerRecommendPullQuery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendPullQuery*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SocialStrangerRecommendPullQuery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendPullQuery*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialStrangerRecommendPullQuery* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialStrangerRecommendPullQuery*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_PLAYERUID_OFFSET))(this);
		}

		static ::Proto::SocialStrangerRecommendPullQuery* CreateInstance()
		{
			return ((::Proto::SocialStrangerRecommendPullQuery*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialStrangerRecommendPullQuery*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialStrangerRecommendPullQuery*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SocialStrangerRecommendPullQuery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendPullQuery*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SocialStrangerRecommendPullQuery*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendPullQuery*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SocialStrangerRecommendPullQuery* Clone()
		{
			return ((::Proto::SocialStrangerRecommendPullQuery*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
