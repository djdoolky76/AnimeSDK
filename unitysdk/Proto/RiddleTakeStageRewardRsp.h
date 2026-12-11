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
namespace Proto { class RiddlePlayerActivityInfo; }
namespace System { class String; }

#define PROTO_RIDDLETAKESTAGEREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C29BE0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C2AD90)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C2A040)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C29BF0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2ABC0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C2AC70)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C2AF00)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2A240)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7C2AD80)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C2AF10)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C2AFA0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7C2AF90)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x7C2ABB0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C2A790)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2A4B0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C29D80)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2A600)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2A650)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C2A8C0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2A360)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7C2A3D0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C2A230)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7C2ABA0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_SET_STAGE_OFFSET UNITYSDK_OFFSET(0x7C2AF50)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C2A3A0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C2AF60)
#define PROTO_RIDDLETAKESTAGEREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C2A3E0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C29F10)
#define PROTO_RIDDLETAKESTAGEREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2A210)

namespace Proto
{
	inline static constexpr unsigned int RiddleTakeStageRewardRsp_TypeDefinitionIndex = 38322;

	class RiddleTakeStageRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleTakeStageRewardRsp_TypeDefinitionIndex)->GetStaticField(0x17170, 2);
		}
		::Proto::RiddlePlayerActivityInfo* info_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::UInt32 stage_; // 0x30
		::System::Int32 retcode_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RiddleTakeStageRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RiddleTakeStageRewardRsp* Clone()
		{
			return ((::Proto::RiddleTakeStageRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::RiddlePlayerActivityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::RiddleTakeStageRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleTakeStageRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleTakeStageRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Stage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_STAGE_OFFSET))(this);
		}

		static ::Proto::RiddleTakeStageRewardRsp* CreateInstance()
		{
			return ((::Proto::RiddleTakeStageRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::RiddleTakeStageRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::RiddlePlayerActivityInfo* get_Info()
		{
			return ((::Proto::RiddlePlayerActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_INFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RiddleTakeStageRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Stage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_SET_STAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleTakeStageRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
