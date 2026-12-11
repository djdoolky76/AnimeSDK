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

#define PROTO_EXCHANGECONTACTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66D98B0)
#define PROTO_EXCHANGECONTACTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66D98E0)
#define PROTO_EXCHANGECONTACTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66D99C0)
#define PROTO_EXCHANGECONTACTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66D9A50)
#define PROTO_EXCHANGECONTACTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D9760)
#define PROTO_EXCHANGECONTACTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66D9930)
#define PROTO_EXCHANGECONTACTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66D9C60)
#define PROTO_EXCHANGECONTACTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D95C0)
#define PROTO_EXCHANGECONTACTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66D98F0)
#define PROTO_EXCHANGECONTACTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66D9D40)
#define PROTO_EXCHANGECONTACTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D98C0)
#define PROTO_EXCHANGECONTACTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66D9B50)
#define PROTO_EXCHANGECONTACTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D9810)
#define PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D9710)
#define PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66D98D0)
#define PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D9580)
#define PROTO_EXCHANGECONTACTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66D96E0)
#define PROTO_EXCHANGECONTACTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66D9880)
#define PROTO_EXCHANGECONTACTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D9C70)
#define PROTO_EXCHANGECONTACTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66D9C40)
#define PROTO_EXCHANGECONTACTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66D9860)

namespace Proto
{
	inline static constexpr unsigned int ExchangeContactReq_TypeDefinitionIndex = 31094;

	class ExchangeContactReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeContactReq_TypeDefinitionIndex)->GetStaticField(0x134C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ExchangeContactReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ExchangeContactReq* CreateInstance()
		{
			return ((::Proto::ExchangeContactReq*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeContactReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeContactReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ExchangeContactReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeContactReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ExchangeContactReq* Clone()
		{
			return ((::Proto::ExchangeContactReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ExchangeContactReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeContactReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ExchangeContactReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
