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

#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65648C0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65651C0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6564E40)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6564BC0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6565060)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6564B10)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6565180)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6564D20)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6564CA0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x6565190)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65652D0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65651A0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65648D0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6564A00)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6565110)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6564EE0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65652F0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6564CE0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_SET_POOLID_OFFSET UNITYSDK_OFFSET(0x65652E0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6564ED0)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6565030)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6564890)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6564F60)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6564C50)
#define PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6565160)

namespace Proto
{
	inline static constexpr unsigned int TakeDailyRandomPoolRewardRsp_TypeDefinitionIndex = 30246;

	class TakeDailyRandomPoolRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeDailyRandomPoolRewardRsp_TypeDefinitionIndex)->GetStaticField(0x156E0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 poolId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TakeDailyRandomPoolRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TakeDailyRandomPoolRewardRsp* Clone()
		{
			return ((::Proto::TakeDailyRandomPoolRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TakeDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TakeDailyRandomPoolRewardRsp* CreateInstance()
		{
			return ((::Proto::TakeDailyRandomPoolRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TakeDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_POOLID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TakeDailyRandomPoolRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeDailyRandomPoolRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeDailyRandomPoolRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeDailyRandomPoolRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_SET_POOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEDAILYRANDOMPOOLREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
