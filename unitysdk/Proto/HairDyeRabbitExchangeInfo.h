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

#define PROTO_HAIRDYERABBITEXCHANGEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E39BE0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E39DD0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E3A660)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7E3A700)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3A8D0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E3A480)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E3A810)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E39FE0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGECOUNT_OFFSET UNITYSDK_OFFSET(0x7E3A6F0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGEID_OFFSET UNITYSDK_OFFSET(0x7E3A860)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGETIME_OFFSET UNITYSDK_OFFSET(0x7E3A850)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E39FA0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E3A530)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E39D90)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E3A370)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3A880)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E39BF0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3A100)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3A980)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGECOUNT_OFFSET UNITYSDK_OFFSET(0x7E39DC0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGEID_OFFSET UNITYSDK_OFFSET(0x7E3A870)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGETIME_OFFSET UNITYSDK_OFFSET(0x7E39CB0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E3A820)
#define PROTO_HAIRDYERABBITEXCHANGEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E3A7E0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E39CC0)
#define PROTO_HAIRDYERABBITEXCHANGEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E3A790)
#define PROTO_HAIRDYERABBITEXCHANGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7E39C90)

namespace Proto
{
	inline static constexpr unsigned int HairDyeRabbitExchangeInfo_TypeDefinitionIndex = 39508;

	class HairDyeRabbitExchangeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeRabbitExchangeInfo_TypeDefinitionIndex)->GetStaticField(0x1C610, 2);
		}
		::System::UInt32 exchangeId_; // 0x20
		::System::UInt32 exchangeCount_; // 0x24
		::System::UInt64 exchangeTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HairDyeRabbitExchangeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeInfo*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ExchangeTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::HairDyeRabbitExchangeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeInfo*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ExchangeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HairDyeRabbitExchangeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeInfo*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeRabbitExchangeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeInfo*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ExchangeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGECOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::HairDyeRabbitExchangeInfo* Clone()
		{
			return ((::Proto::HairDyeRabbitExchangeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HairDyeRabbitExchangeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeRabbitExchangeInfo*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_ExchangeTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGETIME_OFFSET))(this);
		}

		::System::UInt32 get_ExchangeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_GET_EXCHANGEID_OFFSET))(this);
		}

		::System::Void set_ExchangeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_SET_EXCHANGEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeRabbitExchangeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeRabbitExchangeInfo*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::HairDyeRabbitExchangeInfo* CreateInstance()
		{
			return ((::Proto::HairDyeRabbitExchangeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
