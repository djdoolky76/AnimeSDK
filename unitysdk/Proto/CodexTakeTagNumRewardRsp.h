#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeTagNumRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKETAGNUMREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F35FB0)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F35720)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F35C50)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6F35830)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F36690)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F35AE0)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F35710)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F36140)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F36260)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6F36330)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F35700)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6F35C40)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F36010)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F35E20)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F35940)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F35FC0)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F36340)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F36470)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F362A0)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6F35820)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F36460)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6F36680)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F36300)
#define PROTO_CODEXTAKETAGNUMREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F35F80)
#define PROTO_CODEXTAKETAGNUMREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F35B70)
#define PROTO_CODEXTAKETAGNUMREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F35A40)
#define PROTO_CODEXTAKETAGNUMREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6F362E0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTagNumRewardRsp_TypeDefinitionIndex = 34961;

	class CodexTakeTagNumRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTagNumRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B568, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeTagNumRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTakeTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexTakeTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CodexTakeTagNumRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexTakeTagNumRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeTagNumRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTakeTagNumRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::CodexTakeTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTagNumRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTagNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::CodexTakeTagNumRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeTagNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTagNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexTakeTagNumRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeTagNumRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
