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

#define PROTO_ROLLDICEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F5F30)
#define PROTO_ROLLDICEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F5840)
#define PROTO_ROLLDICEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F5B20)
#define PROTO_ROLLDICEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66F5C30)
#define PROTO_ROLLDICEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F6330)
#define PROTO_ROLLDICEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F5F40)
#define PROTO_ROLLDICEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F5FF0)
#define PROTO_ROLLDICEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F5A00)
#define PROTO_ROLLDICEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F5800)
#define PROTO_ROLLDICEREQ_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x66F6140)
#define PROTO_ROLLDICEREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x66F6130)
#define PROTO_ROLLDICEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F6000)
#define PROTO_ROLLDICEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F59A0)
#define PROTO_ROLLDICEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F5CC0)
#define PROTO_ROLLDICEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F63E0)
#define PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F5EB0)
#define PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F6180)
#define PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F59C0)
#define PROTO_ROLLDICEREQ_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x66F5DD0)
#define PROTO_ROLLDICEREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x66F5990)
#define PROTO_ROLLDICEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F6430)
#define PROTO_ROLLDICEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F6150)
#define PROTO_ROLLDICEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F5DE0)
#define PROTO_ROLLDICEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F5C10)
#define PROTO_ROLLDICEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66F5BC0)

namespace Proto
{
	inline static constexpr unsigned int RollDiceReq_TypeDefinitionIndex = 31175;

	class RollDiceReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RollDiceReq_TypeDefinitionIndex)->GetStaticField(0x16778, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::System::UInt32 randomSeed_; // 0x28

		::System::Void _ctor(::Proto::RollDiceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceReq*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::RollDiceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceReq*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::RollDiceReq* Clone()
		{
			return ((::Proto::RollDiceReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_RandomSeed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_SET_RANDOMSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RollDiceReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceReq*&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::RollDiceReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RollDiceReq*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::UInt32 get_RandomSeed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_GET_RANDOMSEED_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RollDiceReq* CreateInstance()
		{
			return ((::Proto::RollDiceReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RollDiceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceReq*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RollDiceReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RollDiceReq*&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
