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

#define PROTO_EXCHANGETOKENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6343DC0)
#define PROTO_EXCHANGETOKENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6343E20)
#define PROTO_EXCHANGETOKENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6343D30)
#define PROTO_EXCHANGETOKENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6343BD0)
#define PROTO_EXCHANGETOKENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6344040)
#define PROTO_EXCHANGETOKENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6343940)
#define PROTO_EXCHANGETOKENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6343700)
#define PROTO_EXCHANGETOKENREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6343EA0)
#define PROTO_EXCHANGETOKENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63439E0)
#define PROTO_EXCHANGETOKENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6343660)
#define PROTO_EXCHANGETOKENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6343EB0)
#define PROTO_EXCHANGETOKENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63436A0)
#define PROTO_EXCHANGETOKENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6343840)
#define PROTO_EXCHANGETOKENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63436B0)
#define PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6343600)
#define PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6343730)
#define PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6343DD0)
#define PROTO_EXCHANGETOKENREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6343E10)
#define PROTO_EXCHANGETOKENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6344010)
#define PROTO_EXCHANGETOKENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6343FE0)
#define PROTO_EXCHANGETOKENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6343B00)
#define PROTO_EXCHANGETOKENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6343CF0)
#define PROTO_EXCHANGETOKENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6343710)

namespace Proto
{
	inline static constexpr unsigned int ExchangeTokenReq_TypeDefinitionIndex = 29070;

	class ExchangeTokenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeTokenReq_TypeDefinitionIndex)->GetStaticField(0x126C0, 2);
		}
		::System::UInt32 count_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ExchangeTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ExchangeTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeTokenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeTokenReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ExchangeTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeTokenReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ExchangeTokenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ExchangeTokenReq* Clone()
		{
			return ((::Proto::ExchangeTokenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_GET_COUNT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ExchangeTokenReq* CreateInstance()
		{
			return ((::Proto::ExchangeTokenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
