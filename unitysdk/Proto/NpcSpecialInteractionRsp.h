#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionReq; }
namespace Proto { class NpcSpecialInteractionResult; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD6730)
#define PROTO_NPCSPECIALINTERACTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FD6E80)
#define PROTO_NPCSPECIALINTERACTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD6C30)
#define PROTO_NPCSPECIALINTERACTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FD71B0)
#define PROTO_NPCSPECIALINTERACTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD6B30)
#define PROTO_NPCSPECIALINTERACTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FD6970)
#define PROTO_NPCSPECIALINTERACTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD71A0)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD74C0)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FD76B0)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7FD65B0)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x7FD7880)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD7250)
#define PROTO_NPCSPECIALINTERACTIONRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7FD76F0)
#define PROTO_NPCSPECIALINTERACTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FD7260)
#define PROTO_NPCSPECIALINTERACTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD65C0)
#define PROTO_NPCSPECIALINTERACTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FD6740)
#define PROTO_NPCSPECIALINTERACTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD6BE0)
#define PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD7700)
#define PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD7890)
#define PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD7480)
#define PROTO_NPCSPECIALINTERACTIONRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7FD7B20)
#define PROTO_NPCSPECIALINTERACTIONRSP_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x7FD6FB0)
#define PROTO_NPCSPECIALINTERACTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD66F0)
#define PROTO_NPCSPECIALINTERACTIONRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7FD7870)
#define PROTO_NPCSPECIALINTERACTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD7220)
#define PROTO_NPCSPECIALINTERACTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FD6700)
#define PROTO_NPCSPECIALINTERACTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD75E0)
#define PROTO_NPCSPECIALINTERACTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FD6FC0)
#define PROTO_NPCSPECIALINTERACTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD6590)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionRsp_TypeDefinitionIndex = 40222;

	class NpcSpecialInteractionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionRsp_TypeDefinitionIndex)->GetStaticField(0x13CE0, 2);
		}
		::Proto::NpcSpecialInteractionReq* req_; // 0x20
		::Proto::NpcSpecialInteractionResult* result_; // 0x28
		::Proto::RewardItems* rewards_; // 0x30
		::System::Int32 retcode_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP__CCTOR_OFFSET))();
		}

		::Proto::NpcSpecialInteractionReq* get_Req()
		{
			return ((::Proto::NpcSpecialInteractionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcSpecialInteractionRsp* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Result(::Proto::NpcSpecialInteractionResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionRsp* Clone()
		{
			return ((::Proto::NpcSpecialInteractionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialInteractionResult* get_Result()
		{
			return ((::Proto::NpcSpecialInteractionResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_RESULT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::NpcSpecialInteractionReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
