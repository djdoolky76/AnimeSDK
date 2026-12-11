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

#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CDC260)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CDC740)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CDC060)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CDC3D0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CDC530)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CDBFC0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CDC240)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CDC8E0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CDBF80)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x6CDC7C0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CDCA30)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CDC110)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CDC2D0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CDC5E0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CDC270)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CDC630)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CDC8A0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_SET_POOLID_OFFSET UNITYSDK_OFFSET(0x6CDC250)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CDCA40)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CDCA00)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CDC7D0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CDC4F0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CDC0F0)

namespace Proto
{
	inline static constexpr unsigned int TakeDailyRandomPoolRewardReq_TypeDefinitionIndex = 34240;

	class TakeDailyRandomPoolRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeDailyRandomPoolRewardReq_TypeDefinitionIndex)->GetStaticField(0x1A4F0, 2);
		}
		::System::UInt32 poolId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TakeDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TakeDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_SET_POOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TakeDailyRandomPoolRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TakeDailyRandomPoolRewardReq* Clone()
		{
			return ((::Proto::TakeDailyRandomPoolRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::TakeDailyRandomPoolRewardReq* CreateInstance()
		{
			return ((::Proto::TakeDailyRandomPoolRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TakeDailyRandomPoolRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeDailyRandomPoolRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_POOLID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TakeDailyRandomPoolRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
