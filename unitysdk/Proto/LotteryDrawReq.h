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

#define PROTO_LOTTERYDRAWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7034850)
#define PROTO_LOTTERYDRAWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7034E90)
#define PROTO_LOTTERYDRAWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7034A80)
#define PROTO_LOTTERYDRAWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7034B10)
#define PROTO_LOTTERYDRAWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7034600)
#define PROTO_LOTTERYDRAWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70349E0)
#define PROTO_LOTTERYDRAWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7034720)
#define PROTO_LOTTERYDRAWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70344E0)
#define PROTO_LOTTERYDRAWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70349A0)
#define PROTO_LOTTERYDRAWREQ_GET_POOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x7034730)
#define PROTO_LOTTERYDRAWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7034870)
#define PROTO_LOTTERYDRAWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7034860)
#define PROTO_LOTTERYDRAWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7034C30)
#define PROTO_LOTTERYDRAWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70346B0)
#define PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7034F40)
#define PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7034740)
#define PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7034D80)
#define PROTO_LOTTERYDRAWREQ_SET_POOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x7034D70)
#define PROTO_LOTTERYDRAWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7034FA0)
#define PROTO_LOTTERYDRAWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7034F10)
#define PROTO_LOTTERYDRAWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7034DC0)
#define PROTO_LOTTERYDRAWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7034D30)
#define PROTO_LOTTERYDRAWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7034700)

namespace Proto
{
	inline static constexpr unsigned int LotteryDrawReq_TypeDefinitionIndex = 35466;

	class LotteryDrawReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LotteryDrawReq_TypeDefinitionIndex)->GetStaticField(0x1BBE0, 2);
		}
		::System::UInt32 poolConfigId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LotteryDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawReq*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::LotteryDrawReq* CreateInstance()
		{
			return ((::Proto::LotteryDrawReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LotteryDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LotteryDrawReq*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PoolConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_GET_POOLCONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::LotteryDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawReq*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LotteryDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawReq*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LotteryDrawReq* Clone()
		{
			return ((::Proto::LotteryDrawReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_PoolConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_SET_POOLCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LotteryDrawReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawReq*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LotteryDrawReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LotteryDrawReq*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ_TOSTRING_OFFSET))(this);
		}
	};
}
