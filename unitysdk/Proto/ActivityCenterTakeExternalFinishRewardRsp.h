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
namespace Proto { class ActivityCenterTakeExternalFinishRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72533F0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7253400)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72531E0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72536B0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72539E0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7252FE0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7253C70)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7253590)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7254230)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7253540)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7253C60)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x7253530)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7253EE0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7253CB0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7253740)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7253990)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7253DA0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7254010)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7253550)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7253B40)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72533E0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7254200)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7253C80)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7253B50)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72538E0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72537B0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterTakeExternalFinishRewardRsp_TypeDefinitionIndex = 36706;

	class ActivityCenterTakeExternalFinishRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeExternalFinishRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C520, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeExternalFinishRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1C528, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::Proto::ActivityCenterTakeExternalFinishRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::ActivityCenterTakeExternalFinishRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterTakeExternalFinishRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::Proto::ActivityCenterTakeExternalFinishRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterTakeExternalFinishRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ActivityCenterTakeExternalFinishRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterTakeExternalFinishRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityCenterTakeExternalFinishRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterTakeExternalFinishRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterTakeExternalFinishRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ActivityCenterTakeExternalFinishRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterTakeExternalFinishRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::ActivityCenterTakeExternalFinishRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterTakeExternalFinishRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterTakeExternalFinishRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDRSP_GET_PARSER_OFFSET))();
		}
	};
}
