#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeTotalScoreRewardsReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62C74B0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C79F0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62C7B60)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62C74C0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C78D0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62C7E80)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C83D0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C7350)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62C7B20)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62C7E70)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62C7D30)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62C80E0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C83E0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C7F80)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62C7630)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C7980)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C7D40)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C81C0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C7310)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62C78C0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62C7470)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62C7E60)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C7AF0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62C7480)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C80F0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62C79D0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62C77A0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTotalScoreRewardsRsp_TypeDefinitionIndex = 26461;

	class CodexTakeTotalScoreRewardsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTotalScoreRewardsRsp_TypeDefinitionIndex)->GetStaticField(0x11FD8, 2);
		}
		::Proto::CodexTakeTotalScoreRewardsReq* req_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::CodexTakeTotalScoreRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTakeTotalScoreRewardsRsp* Clone()
		{
			return ((::Proto::CodexTakeTotalScoreRewardsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CodexTakeTotalScoreRewardsReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexTakeTotalScoreRewardsRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeTotalScoreRewardsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTotalScoreRewardsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTotalScoreRewardsRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexTakeTotalScoreRewardsReq* get_Req()
		{
			return ((::Proto::CodexTakeTotalScoreRewardsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTakeTotalScoreRewardsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CodexTakeTotalScoreRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTotalScoreRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexTakeTotalScoreRewardsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
