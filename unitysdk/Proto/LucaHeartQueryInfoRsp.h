#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LucaHeartTotalInfo; }
namespace System { class String; }

#define PROTO_LUCAHEARTQUERYINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8056810)
#define PROTO_LUCAHEARTQUERYINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80565E0)
#define PROTO_LUCAHEARTQUERYINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8056C70)
#define PROTO_LUCAHEARTQUERYINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8056900)
#define PROTO_LUCAHEARTQUERYINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8056D80)
#define PROTO_LUCAHEARTQUERYINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8056E30)
#define PROTO_LUCAHEARTQUERYINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80568F0)
#define PROTO_LUCAHEARTQUERYINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8056FF0)
#define PROTO_LUCAHEARTQUERYINFORSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x8057110)
#define PROTO_LUCAHEARTQUERYINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8056410)
#define PROTO_LUCAHEARTQUERYINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8056C60)
#define PROTO_LUCAHEARTQUERYINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8057120)
#define PROTO_LUCAHEARTQUERYINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80566B0)
#define PROTO_LUCAHEARTQUERYINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80569E0)
#define PROTO_LUCAHEARTQUERYINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8056BE0)
#define PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80562A0)
#define PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8056460)
#define PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8056FB0)
#define PROTO_LUCAHEARTQUERYINFORSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x8056450)
#define PROTO_LUCAHEARTQUERYINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8056BD0)
#define PROTO_LUCAHEARTQUERYINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8056C30)
#define PROTO_LUCAHEARTQUERYINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80567E0)
#define PROTO_LUCAHEARTQUERYINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8056820)
#define PROTO_LUCAHEARTQUERYINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80563F0)
#define PROTO_LUCAHEARTQUERYINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8056360)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryInfoRsp_TypeDefinitionIndex = 40495;

	class LucaHeartQueryInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryInfoRsp_TypeDefinitionIndex)->GetStaticField(0x16B28, 2);
		}
		::Proto::LucaHeartTotalInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::LucaHeartQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Info(::Proto::LucaHeartTotalInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LucaHeartQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartQueryInfoRsp* Clone()
		{
			return ((::Proto::LucaHeartQueryInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartQueryInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartQueryInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::LucaHeartQueryInfoRsp* CreateInstance()
		{
			return ((::Proto::LucaHeartQueryInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::LucaHeartQueryInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LucaHeartTotalInfo* get_Info()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_GET_INFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
