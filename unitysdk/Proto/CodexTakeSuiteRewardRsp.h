#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeSuiteRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKESUITEREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73190D0)
#define PROTO_CODEXTAKESUITEREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73199C0)
#define PROTO_CODEXTAKESUITEREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73197F0)
#define PROTO_CODEXTAKESUITEREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73195E0)
#define PROTO_CODEXTAKESUITEREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7319320)
#define PROTO_CODEXTAKESUITEREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7319AC0)
#define PROTO_CODEXTAKESUITEREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7319CD0)
#define PROTO_CODEXTAKESUITEREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7319BB0)
#define PROTO_CODEXTAKESUITEREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7319060)
#define PROTO_CODEXTAKESUITEREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7318E60)
#define PROTO_CODEXTAKESUITEREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7319B50)
#define PROTO_CODEXTAKESUITEREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7319240)
#define PROTO_CODEXTAKESUITEREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73190E0)
#define PROTO_CODEXTAKESUITEREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7318E70)
#define PROTO_CODEXTAKESUITEREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73196F0)
#define PROTO_CODEXTAKESUITEREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7318E10)
#define PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7318CF0)
#define PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73193D0)
#define PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7319CE0)
#define PROTO_CODEXTAKESUITEREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7318CE0)
#define PROTO_CODEXTAKESUITEREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7319BA0)
#define PROTO_CODEXTAKESUITEREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7319B90)
#define PROTO_CODEXTAKESUITEREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7319B60)
#define PROTO_CODEXTAKESUITEREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73190A0)
#define PROTO_CODEXTAKESUITEREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7319250)
#define PROTO_CODEXTAKESUITEREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7319040)
#define PROTO_CODEXTAKESUITEREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7318FA0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSuiteRewardRsp_TypeDefinitionIndex = 27147;

	class CodexTakeSuiteRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSuiteRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B558, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeSuiteRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::CodexTakeSuiteRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CodexTakeSuiteRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSuiteRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSuiteRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CodexTakeSuiteRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeSuiteRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeSuiteRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		static ::Proto::CodexTakeSuiteRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeSuiteRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTakeSuiteRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeSuiteRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSuiteRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTakeSuiteRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexTakeSuiteRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
