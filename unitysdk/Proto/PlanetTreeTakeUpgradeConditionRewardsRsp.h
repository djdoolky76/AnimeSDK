#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlanetTreeTakeUpgradeConditionRewardsReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC2C80)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CC36A0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CC3290)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CC3590)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC26B0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CC2DA0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC2E30)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CC2E40)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CC3250)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7CC37B0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CC26A0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7CC37C0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CC3120)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC29E0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CC2CA0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC2760)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC2F60)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC27D0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CC37E0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7CC2C90)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CC37D0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7CC37A0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CC3460)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CC3490)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CC34C0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CC27B0)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CC3080)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeTakeUpgradeConditionRewardsRsp_TypeDefinitionIndex = 38635;

	class PlanetTreeTakeUpgradeConditionRewardsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeTakeUpgradeConditionRewardsRsp_TypeDefinitionIndex)->GetStaticField(0x1EEA0, 2);
		}
		::Proto::PlanetTreeTakeUpgradeConditionRewardsReq* req_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* CreateInstance()
		{
			return ((::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::PlanetTreeTakeUpgradeConditionRewardsReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* Clone()
		{
			return ((::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlanetTreeTakeUpgradeConditionRewardsReq* get_Req()
		{
			return ((::Proto::PlanetTreeTakeUpgradeConditionRewardsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_REQ_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
