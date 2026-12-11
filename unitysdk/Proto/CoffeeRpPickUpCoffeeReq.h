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

#define PROTO_COFFEERPPICKUPCOFFEEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6426570)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6426760)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6426090)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64262F0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6425CC0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6426240)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6425CB0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_GET_COFFEEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x64261F0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6425F70)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64265D0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6426580)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6425E40)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6426410)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6425D70)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6425DE0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6426640)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6426200)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_SET_COFFEEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6426750)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64265A0)
#define PROTO_COFFEERPPICKUPCOFFEEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6426610)
#define PROTO_COFFEERPPICKUPCOFFEEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6426120)
#define PROTO_COFFEERPPICKUPCOFFEEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6426520)
#define PROTO_COFFEERPPICKUPCOFFEEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6425DC0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpPickUpCoffeeReq_TypeDefinitionIndex = 29603;

	class CoffeeRpPickUpCoffeeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpPickUpCoffeeReq_TypeDefinitionIndex)->GetStaticField(0x142F0, 2);
		}
		::System::UInt64 coffeeEntityGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpPickUpCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpPickUpCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CoffeeRpPickUpCoffeeReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpPickUpCoffeeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_CoffeeEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_GET_COFFEEENTITYGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpPickUpCoffeeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpPickUpCoffeeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpPickUpCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpPickUpCoffeeReq* Clone()
		{
			return ((::Proto::CoffeeRpPickUpCoffeeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpPickUpCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpPickUpCoffeeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CoffeeEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_SET_COFFEEENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEEREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
