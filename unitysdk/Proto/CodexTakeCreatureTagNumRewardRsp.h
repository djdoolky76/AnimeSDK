#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeCreatureTagNumRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6905170)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69053E0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6904900)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6904650)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6905320)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69045C0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69053D0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6904B60)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69052E0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6905160)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69048E0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x69048F0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69051B0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6904DA0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69044C0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6904AD0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6904C80)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6904F50)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6904B20)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6904F00)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69048D0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6904F40)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6904F10)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6905180)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6904800)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6904760)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69044A0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeCreatureTagNumRewardRsp_TypeDefinitionIndex = 32123;

	class CodexTakeCreatureTagNumRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeCreatureTagNumRewardRsp_TypeDefinitionIndex)->GetStaticField(0x18168, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeCreatureTagNumRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTakeCreatureTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexTakeCreatureTagNumRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CodexTakeCreatureTagNumRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeCreatureTagNumRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeCreatureTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeCreatureTagNumRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeCreatureTagNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::CodexTakeCreatureTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::CodexTakeCreatureTagNumRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CodexTakeCreatureTagNumRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeCreatureTagNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::CodexTakeCreatureTagNumRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeCreatureTagNumRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTakeCreatureTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
