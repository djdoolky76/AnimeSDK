#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeSubTypeRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKESUBTYPEREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63E4910)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63E4810)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x63E4150)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x63E50A0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E4E20)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63E4560)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E4930)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E46C0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63E4F20)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x63E4940)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63E4920)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x63E4670)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63E5220)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E4CF0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63E4980)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E4ED0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E4BD0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63E4320)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E4680)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x63E4F60)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63E4F70)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x63E4550)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63E47E0)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63E4950)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E4B00)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63E4F80)
#define PROTO_CODEXTAKESUBTYPEREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63E4530)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSubTypeRewardRsp_TypeDefinitionIndex = 29454;

	class CodexTakeSubTypeRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSubTypeRewardRsp_TypeDefinitionIndex)->GetStaticField(0x142E8, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeSubTypeRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTakeSubTypeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSubTypeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTakeSubTypeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTakeSubTypeRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeSubTypeRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexTakeSubTypeRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CodexTakeSubTypeRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeSubTypeRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::CodexTakeSubTypeRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSubTypeRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSubTypeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CodexTakeSubTypeRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeSubTypeRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeSubTypeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
