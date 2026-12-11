#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTakeSeasonNumRewardReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXTAKESEASONNUMREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9A680)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C9AFC0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C9A820)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C9B0C0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9AE60)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C9A790)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9B3E0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9AA70)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C9AB90)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7C9AFB0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C9A9F0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7C9B3F0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C9AD00)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9ABD0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C9A690)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9AA10)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9B500)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9B1D0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9B630)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7C9AA00)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C9B620)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7C9AA60)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C9B4D0)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C9A650)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9B400)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C9AF10)
#define PROTO_CODEXTAKESEASONNUMREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9A630)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSeasonNumRewardRsp_TypeDefinitionIndex = 38537;

	class CodexTakeSeasonNumRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSeasonNumRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B548, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CodexTakeSeasonNumRewardReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTakeSeasonNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexTakeSeasonNumRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSeasonNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CodexTakeSeasonNumRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSeasonNumRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSeasonNumRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeSeasonNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexTakeSeasonNumRewardRsp* CreateInstance()
		{
			return ((::Proto::CodexTakeSeasonNumRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTakeSeasonNumRewardReq* get_Req()
		{
			return ((::Proto::CodexTakeSeasonNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CodexTakeSeasonNumRewardRsp* Clone()
		{
			return ((::Proto::CodexTakeSeasonNumRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexTakeSeasonNumRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
