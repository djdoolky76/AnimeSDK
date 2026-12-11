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
namespace Proto { class ActivityCenterClaimTrackerRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x816A6E0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x816AB90)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x816A310)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x816ACC0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x816AD50)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x816A8A0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x816AEB0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x816A510)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8169F90)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x816B210)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x816AED0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x816AEC0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x816B0E0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x816AAA0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x816A830)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8169FD0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x816A6F0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x816AEF0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x816A630)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x816A6A0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x816AEE0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x816A670)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x816A6B0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x816A020)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x816A260)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x816A130)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimTrackerRewardRsp_TypeDefinitionIndex = 27927;

	class ActivityCenterClaimTrackerRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimTrackerRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimTrackerRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C4F0, 2);
		}
		::Proto::ActivityCenterClaimTrackerRewardReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityCenterClaimTrackerRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimTrackerRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimTrackerRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ActivityCenterClaimTrackerRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimTrackerRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimTrackerRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterClaimTrackerRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityCenterClaimTrackerRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterClaimTrackerRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::ActivityCenterClaimTrackerRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimTrackerRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimTrackerRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityCenterClaimTrackerRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterClaimTrackerRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDRSP_GET_REQ_OFFSET))(this);
		}
	};
}
