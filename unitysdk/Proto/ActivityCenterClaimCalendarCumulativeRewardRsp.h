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
namespace Proto { class ActivityCenterClaimCalendarCumulativeRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7373DE0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7374040)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73733A0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7373EA0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7373AB0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7373130)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7373E20)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73735F0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7373E30)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7374180)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7374170)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x7373840)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7373C60)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7373710)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7373D70)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7373C10)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7374380)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7374190)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73735B0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7373120)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73735A0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7373DF0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7373E70)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7373F30)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7373A00)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7373850)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimCalendarCumulativeRewardRsp_TypeDefinitionIndex = 27333;

	class ActivityCenterClaimCalendarCumulativeRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarCumulativeRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarCumulativeRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::Proto::ActivityCenterClaimCalendarCumulativeRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::ActivityCenterClaimCalendarCumulativeRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		static ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::ActivityCenterClaimCalendarCumulativeRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterClaimCalendarCumulativeRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
