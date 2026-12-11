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
namespace Proto { class SocialPlayerDetail; }
namespace System { class String; }

#define PROTO_QUERYSOCIALPLAYERDETAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C235A0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C23210)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C23320)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C23850)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C23630)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C23C20)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C23AD0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C23480)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_DETAILLIST_OFFSET UNITYSDK_OFFSET(0x6C23800)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C237C0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C23AC0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C24210)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C23AE0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C238E0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C235B0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C23FD0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C240A0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C23810)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C23C10)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C23600)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C23A90)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C23EA0)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C23950)
#define PROTO_QUERYSOCIALPLAYERDETAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C23140)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerDetailRsp_TypeDefinitionIndex = 33780;

	class QuerySocialPlayerDetailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerDetail*>** StaticGet__repeated_detailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerDetail*>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerDetailRsp_TypeDefinitionIndex)->GetStaticField(0x19EA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerDetailRsp_TypeDefinitionIndex)->GetStaticField(0x19EB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerDetail*>* detailList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::QuerySocialPlayerDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialPlayerDetailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialPlayerDetailRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::QuerySocialPlayerDetailRsp* CreateInstance()
		{
			return ((::Proto::QuerySocialPlayerDetailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerDetail*>* get_DetailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_DETAILLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::QuerySocialPlayerDetailRsp* Clone()
		{
			return ((::Proto::QuerySocialPlayerDetailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QuerySocialPlayerDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialPlayerDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::QuerySocialPlayerDetailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialPlayerDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
