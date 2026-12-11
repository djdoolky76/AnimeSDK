#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFD780)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BFDB10)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BFD830)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BFD520)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFDA40)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BFD940)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFD7E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFD2E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BFD7F0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x6BFD510)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BFDCA0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFDC90)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BFD640)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFD790)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFD9E0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFD400)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFD8F0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_SET_POOLID_OFFSET UNITYSDK_OFFSET(0x6BFD930)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BFDB90)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BFD8C0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BFDBC0)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BFD740)
#define PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BFDAF0)

namespace Proto
{
	inline static constexpr unsigned int PreGenerateDailyRandomPoolRewardReq_TypeDefinitionIndex = 33699;

	class PreGenerateDailyRandomPoolRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PreGenerateDailyRandomPoolRewardReq_TypeDefinitionIndex)->GetStaticField(0x19E80, 2);
		}
		::System::UInt32 poolId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PreGenerateDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_POOLID_OFFSET))(this);
		}

		::Proto::PreGenerateDailyRandomPoolRewardReq* Clone()
		{
			return ((::Proto::PreGenerateDailyRandomPoolRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PreGenerateDailyRandomPoolRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PreGenerateDailyRandomPoolRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PreGenerateDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_SET_POOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PreGenerateDailyRandomPoolRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PreGenerateDailyRandomPoolRewardReq* CreateInstance()
		{
			return ((::Proto::PreGenerateDailyRandomPoolRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PreGenerateDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PreGenerateDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreGenerateDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PREGENERATEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
