#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LotteryDrawReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_LOTTERYDRAWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E1D680)
#define PROTO_LOTTERYDRAWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E1D490)
#define PROTO_LOTTERYDRAWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E1DAD0)
#define PROTO_LOTTERYDRAWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E1CCE0)
#define PROTO_LOTTERYDRAWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E1DD00)
#define PROTO_LOTTERYDRAWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E1D3F0)
#define PROTO_LOTTERYDRAWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E1CFC0)
#define PROTO_LOTTERYDRAWRSP_GET_BAGFULLLETTERGUID_OFFSET UNITYSDK_OFFSET(0x6E1CFB0)
#define PROTO_LOTTERYDRAWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E1D810)
#define PROTO_LOTTERYDRAWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E1D760)
#define PROTO_LOTTERYDRAWRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6E1D650)
#define PROTO_LOTTERYDRAWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E1D100)
#define PROTO_LOTTERYDRAWRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E1DCF0)
#define PROTO_LOTTERYDRAWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E1D980)
#define PROTO_LOTTERYDRAWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E1CFD0)
#define PROTO_LOTTERYDRAWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E1CDF0)
#define PROTO_LOTTERYDRAWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E1DCA0)
#define PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E1CBA0)
#define PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E1D120)
#define PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E1D7D0)
#define PROTO_LOTTERYDRAWRSP_SET_BAGFULLLETTERGUID_OFFSET UNITYSDK_OFFSET(0x6E1D110)
#define PROTO_LOTTERYDRAWRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6E1D940)
#define PROTO_LOTTERYDRAWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E1CFA0)
#define PROTO_LOTTERYDRAWRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E1D930)
#define PROTO_LOTTERYDRAWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E1D7A0)
#define PROTO_LOTTERYDRAWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E1D950)
#define PROTO_LOTTERYDRAWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E1D690)
#define PROTO_LOTTERYDRAWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E1CEF0)
#define PROTO_LOTTERYDRAWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E1D660)

namespace Proto
{
	inline static constexpr unsigned int LotteryDrawRsp_TypeDefinitionIndex = 34707;

	class LotteryDrawRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LotteryDrawRsp_TypeDefinitionIndex)->GetStaticField(0x1B398, 2);
		}
		::Proto::LotteryDrawReq* req_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 bagFullLetterGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LotteryDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LotteryDrawRsp* Clone()
		{
			return ((::Proto::LotteryDrawRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BagFullLetterGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_BAGFULLLETTERGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LotteryDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_BagFullLetterGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_SET_BAGFULLLETTERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LotteryDrawRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LotteryDrawReq* get_Req()
		{
			return ((::Proto::LotteryDrawReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Req(::Proto::LotteryDrawReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawReq*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LotteryDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LotteryDrawRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LotteryDrawRsp*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_REWARDS_OFFSET))(this);
		}

		static ::Proto::LotteryDrawRsp* CreateInstance()
		{
			return ((::Proto::LotteryDrawRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LotteryDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
