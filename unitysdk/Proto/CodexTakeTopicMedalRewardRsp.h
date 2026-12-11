#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeTopicMedalRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x719D0A0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x719C660)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x719C830)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x719CDD0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x719D0F0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x719C240)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x719C650)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x719C530)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x719D0B0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x719CBB0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x719C4D0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x719D090)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x719C360)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x719BF90)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x719C0C0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x719CB60)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x719CA40)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x719CBC0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x719CA00)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x719C350)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x719D070)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x719D080)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x719C4E0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x719D1A0)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x719C760)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x719CF50)
#define PROTO_CODEXTAKETOPICMEDALREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x719C510)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTopicMedalRewardRsp_TypeDefinitionIndex = 36291;

	class CodexTakeTopicMedalRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTopicMedalRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B578, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeTopicMedalRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTakeTopicMedalRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexTakeTopicMedalRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::CodexTakeTopicMedalRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeTopicMedalRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTakeTopicMedalRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTopicMedalRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTopicMedalRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTopicMedalRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CodexTakeTopicMedalRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeTopicMedalRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTakeTopicMedalRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeTopicMedalRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::CodexTakeTopicMedalRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeTopicMedalRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
