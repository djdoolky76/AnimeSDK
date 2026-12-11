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
namespace Proto { class ActivityCenterTakeMailRewardReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62EDED0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62EE220)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62ED880)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62EE060)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EE410)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62ED610)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EDF50)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62ED4F0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62EE580)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62EE350)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62EE5D0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x62EE5C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62EE0F0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EDF60)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62EDEE0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EE3C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EDA80)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62EDBD0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62ED4B0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62EDBC0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62EE570)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62EE360)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62EE390)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62EDDC0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62ED400)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62ED250)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterTakeMailRewardRsp_TypeDefinitionIndex = 28857;

	class ActivityCenterTakeMailRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeMailRewardRsp_TypeDefinitionIndex)->GetStaticField(0x124D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeMailRewardRsp_TypeDefinitionIndex)->GetStaticField(0x124E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::Proto::ActivityCenterTakeMailRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::ActivityCenterTakeMailRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterTakeMailRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::ActivityCenterTakeMailRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityCenterTakeMailRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ActivityCenterTakeMailRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterTakeMailRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityCenterTakeMailRewardRsp* Clone()
		{
			return ((::Proto::ActivityCenterTakeMailRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityCenterTakeMailRewardReq* get_Req()
		{
			return ((::Proto::ActivityCenterTakeMailRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterTakeMailRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterTakeMailRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ActivityCenterTakeMailRewardRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterTakeMailRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
