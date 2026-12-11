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
namespace Proto { class ActivityCenterClaimCalendarSignInRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A4920)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A4930)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A4EC0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71A4A80)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A5450)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71A5190)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A5850)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A56F0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71A5100)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x71A5180)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71A5140)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x71A5E40)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_TAKENDAYS_OFFSET UNITYSDK_OFFSET(0x71A5160)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A5A00)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A4D90)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A4B10)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A48A0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A5860)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A5B10)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A5810)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x71A5150)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71A5170)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A5420)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A48F0)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A5D20)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A4B80)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71A5600)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimCalendarSignInRewardRsp_TypeDefinitionIndex = 36310;

	class ActivityCenterClaimCalendarSignInRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_takenDays_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarSignInRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarSignInRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarSignInRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4D0, 2);
		}
		::Proto::ActivityCenterClaimCalendarSignInRewardReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* takenDays_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x30
		::System::Int32 retcode_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterClaimCalendarSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimCalendarSignInRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimCalendarSignInRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityCenterClaimCalendarSignInRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterClaimCalendarSignInRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ActivityCenterClaimCalendarSignInRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TakenDays()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_TAKENDAYS_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityCenterClaimCalendarSignInRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterClaimCalendarSignInRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimCalendarSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ActivityCenterClaimCalendarSignInRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimCalendarSignInRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimCalendarSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimCalendarSignInRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterClaimCalendarSignInRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARSIGNINREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}
	};
}
