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
namespace Proto { class ActivityCenterClaimExternalLinkRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63403A0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6340100)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x633FBD0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6340A10)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6340AA0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x633FE90)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63409E0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6340840)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6340960)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x63409A0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6340A00)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x63405F0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6340C00)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63404C0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x633FE20)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633FDD0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6340230)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6340600)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6340800)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x63407F0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63409F0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63409B0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6340370)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63403B0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x633FB20)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x633F970)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimExternalLinkRewardRsp_TypeDefinitionIndex = 29063;

	class ActivityCenterClaimExternalLinkRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimExternalLinkRewardRsp_TypeDefinitionIndex)->GetStaticField(0x124C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimExternalLinkRewardRsp_TypeDefinitionIndex)->GetStaticField(0x124C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::Proto::ActivityCenterClaimExternalLinkRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::ActivityCenterClaimExternalLinkRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimExternalLinkRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimExternalLinkRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimExternalLinkRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimExternalLinkRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::ActivityCenterClaimExternalLinkRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Proto::ActivityCenterClaimExternalLinkRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterClaimExternalLinkRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimExternalLinkRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::ActivityCenterClaimExternalLinkRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterClaimExternalLinkRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::ActivityCenterClaimExternalLinkRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimExternalLinkRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterClaimExternalLinkRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
