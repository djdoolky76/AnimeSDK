#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C04B10)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C051F0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C050B0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C04DC0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C048E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C04560)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C04B00)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C046E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C05370)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x7C049F0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C051D0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x7C04B60)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C04F80)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C04A30)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C04370)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C04990)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C04800)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C04B70)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C04B20)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_POOLID_OFFSET UNITYSDK_OFFSET(0x7C051C0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C051E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x7C049E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C04A00)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C05340)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C04EB0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C04350)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C042C0)

namespace Proto
{
	inline static constexpr unsigned int PreGenerateDailyRandomPoolRewardRsp_TypeDefinitionIndex = 38238;

	class PreGenerateDailyRandomPoolRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PreGenerateDailyRandomPoolRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1E770, 2);
		}
		::Proto::RewardItems* rewardItems_; // 0x20
		::System::UInt32 poolId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::PreGenerateDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PreGenerateDailyRandomPoolRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PreGenerateDailyRandomPoolRewardRsp* CreateInstance()
		{
			return ((::Proto::PreGenerateDailyRandomPoolRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RewardItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_REWARDITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_POOLID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PreGenerateDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PreGenerateDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RewardItems* get_RewardItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PreGenerateDailyRandomPoolRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PreGenerateDailyRandomPoolRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PreGenerateDailyRandomPoolRewardRsp* Clone()
		{
			return ((::Proto::PreGenerateDailyRandomPoolRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PreGenerateDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_POOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDRSP_GET_PARSER_OFFSET))();
		}
	};
}
