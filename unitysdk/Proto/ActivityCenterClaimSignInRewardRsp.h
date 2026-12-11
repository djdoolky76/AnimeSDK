#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityCenterClaimSignInRewardReq; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81099C0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8109800)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8109D30)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8109E70)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x810A3A0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x810A170)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x810A160)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8109C10)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x810A360)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x810A0F0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81098D0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x810A450)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81096D0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8109F00)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x810A100)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8109AF0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8109F70)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8109BD0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x810A150)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81099B0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81099D0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x810A500)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81098E0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8109AD0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8109A00)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimSignInRewardRsp_TypeDefinitionIndex = 27684;

	class ActivityCenterClaimSignInRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimSignInRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4E0, 2);
		}
		::Proto::ActivityCenterClaimSignInRewardReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityCenterClaimSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ActivityCenterClaimSignInRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterClaimSignInRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityCenterClaimSignInRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterClaimSignInRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimSignInRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimSignInRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::ActivityCenterClaimSignInRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimSignInRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityCenterClaimSignInRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimSignInRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterClaimSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
