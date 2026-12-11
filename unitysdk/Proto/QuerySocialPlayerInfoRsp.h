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
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_QUERYSOCIALPLAYERINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7057B10)
#define PROTO_QUERYSOCIALPLAYERINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70582C0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70579B0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7058630)
#define PROTO_QUERYSOCIALPLAYERINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7058160)
#define PROTO_QUERYSOCIALPLAYERINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7057650)
#define PROTO_QUERYSOCIALPLAYERINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7057FC0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70583D0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7058730)
#define PROTO_QUERYSOCIALPLAYERINFORSP_GET_PLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x7057D70)
#define PROTO_QUERYSOCIALPLAYERINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7057FD0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7057E30)
#define PROTO_QUERYSOCIALPLAYERINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7057C40)
#define PROTO_QUERYSOCIALPLAYERINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70586C0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7057BF0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7057B20)
#define PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7057FF0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7058770)
#define PROTO_QUERYSOCIALPLAYERINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7057FE0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70584F0)
#define PROTO_QUERYSOCIALPLAYERINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7057AE0)
#define PROTO_QUERYSOCIALPLAYERINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7058520)
#define PROTO_QUERYSOCIALPLAYERINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7057EB0)
#define PROTO_QUERYSOCIALPLAYERINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7057D80)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerInfoRsp_TypeDefinitionIndex = 35544;

	class QuerySocialPlayerInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1C1F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>** StaticGet__repeated_playerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1C200, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* playerInfoList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::QuerySocialPlayerInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialPlayerInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialPlayerInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialPlayerInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* get_PlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_GET_PLAYERINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialPlayerInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::QuerySocialPlayerInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::QuerySocialPlayerInfoRsp* CreateInstance()
		{
			return ((::Proto::QuerySocialPlayerInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_TOSTRING_OFFSET))(this);
		}

		::Proto::QuerySocialPlayerInfoRsp* Clone()
		{
			return ((::Proto::QuerySocialPlayerInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QuerySocialPlayerInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
