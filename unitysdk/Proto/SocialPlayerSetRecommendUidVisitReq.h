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

#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73A33D0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73A3020)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73A3310)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73A33E0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A3500)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73A2DA0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73A2C90)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A30E0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73A3720)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x73A2ED0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73A35B0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A2FB0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73A2CA0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A2E80)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A2FC0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73A3200)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A30A0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x73A3710)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73A33A0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73A36E0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A2EE0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73A2E40)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73A2C70)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetRecommendUidVisitReq_TypeDefinitionIndex = 37140;

	class SocialPlayerSetRecommendUidVisitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetRecommendUidVisitReq_TypeDefinitionIndex)->GetStaticField(0x1DF88, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerSetRecommendUidVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialPlayerSetRecommendUidVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialPlayerSetRecommendUidVisitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerSetRecommendUidVisitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerSetRecommendUidVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerSetRecommendUidVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialPlayerSetRecommendUidVisitReq* Clone()
		{
			return ((::Proto::SocialPlayerSetRecommendUidVisitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SocialPlayerSetRecommendUidVisitReq* CreateInstance()
		{
			return ((::Proto::SocialPlayerSetRecommendUidVisitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerSetRecommendUidVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITREQ_GET_PARSER_OFFSET))();
		}
	};
}
