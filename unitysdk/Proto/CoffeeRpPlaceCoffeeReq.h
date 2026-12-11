#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_COFFEERPPLACECOFFEEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7292AF0)
#define PROTO_COFFEERPPLACECOFFEEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72937E0)
#define PROTO_COFFEERPPLACECOFFEEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7292D10)
#define PROTO_COFFEERPPLACECOFFEEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72931F0)
#define PROTO_COFFEERPPLACECOFFEEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7292BD0)
#define PROTO_COFFEERPPLACECOFFEEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7293650)
#define PROTO_COFFEERPPLACECOFFEEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7292AE0)
#define PROTO_COFFEERPPLACECOFFEEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7293530)
#define PROTO_COFFEERPPLACECOFFEEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7292CF0)
#define PROTO_COFFEERPPLACECOFFEEREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7293CC0)
#define PROTO_COFFEERPPLACECOFFEEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7293070)
#define PROTO_COFFEERPPLACECOFFEEREQ_GET_PLACERGUID_OFFSET UNITYSDK_OFFSET(0x7293960)
#define PROTO_COFFEERPPLACECOFFEEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7293BD0)
#define PROTO_COFFEERPPLACECOFFEEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72930B0)
#define PROTO_COFFEERPPLACECOFFEEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72932F0)
#define PROTO_COFFEERPPLACECOFFEEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7292C80)
#define PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7292E30)
#define PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72939A0)
#define PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72934F0)
#define PROTO_COFFEERPPLACECOFFEEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7292D00)
#define PROTO_COFFEERPPLACECOFFEEREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7293060)
#define PROTO_COFFEERPPLACECOFFEEREQ_SET_PLACERGUID_OFFSET UNITYSDK_OFFSET(0x72931E0)
#define PROTO_COFFEERPPLACECOFFEEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7293970)
#define PROTO_COFFEERPPLACECOFFEEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7293030)
#define PROTO_COFFEERPPLACECOFFEEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7292B00)
#define PROTO_COFFEERPPLACECOFFEEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7292CD0)
#define PROTO_COFFEERPPLACECOFFEEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7292F90)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpPlaceCoffeeReq_TypeDefinitionIndex = 36838;

	class CoffeeRpPlaceCoffeeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpPlaceCoffeeReq_TypeDefinitionIndex)->GetStaticField(0x1D798, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt32 orderId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 placerGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpPlaceCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpPlaceCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpPlaceCoffeeReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpPlaceCoffeeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlacerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_SET_PLACERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CoffeeRpPlaceCoffeeReq* Clone()
		{
			return ((::Proto::CoffeeRpPlaceCoffeeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpPlaceCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_PlacerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_GET_PLACERGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpPlaceCoffeeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpPlaceCoffeeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpPlaceCoffeeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpPlaceCoffeeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEEREQ_GET_ORDERID_OFFSET))(this);
		}
	};
}
