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

#define PROTO_GACHAEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F89740)
#define PROTO_GACHAEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F89EE0)
#define PROTO_GACHAEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F89A60)
#define PROTO_GACHAEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F8A100)
#define PROTO_GACHAEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F89E00)
#define PROTO_GACHAEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F899A0)
#define PROTO_GACHAEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F8A0F0)
#define PROTO_GACHAEXCHANGEREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F89B90)
#define PROTO_GACHAEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F89C30)
#define PROTO_GACHAEXCHANGEREQ_GET_EXCHANGEINDEX_OFFSET UNITYSDK_OFFSET(0x7F89B80)
#define PROTO_GACHAEXCHANGEREQ_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7F8A330)
#define PROTO_GACHAEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F89BA0)
#define PROTO_GACHAEXCHANGEREQ_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x7F89880)
#define PROTO_GACHAEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F8A200)
#define PROTO_GACHAEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F89B50)
#define PROTO_GACHAEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F89890)
#define PROTO_GACHAEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F89AF0)
#define PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F89D50)
#define PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8A340)
#define PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F89BF0)
#define PROTO_GACHAEXCHANGEREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F89730)
#define PROTO_GACHAEXCHANGEREQ_SET_EXCHANGEINDEX_OFFSET UNITYSDK_OFFSET(0x7F89870)
#define PROTO_GACHAEXCHANGEREQ_SET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7F89BE0)
#define PROTO_GACHAEXCHANGEREQ_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x7F89B40)
#define PROTO_GACHAEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F89EB0)
#define PROTO_GACHAEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F89750)
#define PROTO_GACHAEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F897A0)
#define PROTO_GACHAEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8A1A0)
#define PROTO_GACHAEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F89780)

namespace Proto
{
	inline static constexpr unsigned int GachaExchangeReq_TypeDefinitionIndex = 40022;

	class GachaExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaExchangeReq_TypeDefinitionIndex)->GetStaticField(0x19188, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 exchangeIndex_; // 0x24
		::System::UInt32 gachaId_; // 0x28
		::System::UInt32 price_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GachaExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ExchangeIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_SET_EXCHANGEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_PRICE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GachaExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::GachaExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::GachaExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ExchangeIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_EXCHANGEINDEX_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_COUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_GachaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_SET_GACHAID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GachaExchangeReq* CreateInstance()
		{
			return ((::Proto::GachaExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GachaExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GachaExchangeReq* Clone()
		{
			return ((::Proto::GachaExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GachaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_GET_GACHAID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
