#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_COFFEERPPLACECOFFEERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x648BAC0)
#define PROTO_COFFEERPPLACECOFFEERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x648C7C0)
#define PROTO_COFFEERPPLACECOFFEERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x648BE00)
#define PROTO_COFFEERPPLACECOFFEERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x648CB10)
#define PROTO_COFFEERPPLACECOFFEERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648C5F0)
#define PROTO_COFFEERPPLACECOFFEERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x648BC40)
#define PROTO_COFFEERPPLACECOFFEERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x648C7A0)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_COFFEEENTITYDATA_OFFSET UNITYSDK_OFFSET(0x648BBC0)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648BF40)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x648C1E0)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x648C060)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_PLACERGUID_OFFSET UNITYSDK_OFFSET(0x648C9C0)
#define PROTO_COFFEERPPLACECOFFEERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x648C7B0)
#define PROTO_COFFEERPPLACECOFFEERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x648C9D0)
#define PROTO_COFFEERPPLACECOFFEERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x648C720)
#define PROTO_COFFEERPPLACECOFFEERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x648BBD0)
#define PROTO_COFFEERPPLACECOFFEERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648C6A0)
#define PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x648BAD0)
#define PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x648C2D0)
#define PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648C1A0)
#define PROTO_COFFEERPPLACECOFFEERSP_SET_COFFEEENTITYDATA_OFFSET UNITYSDK_OFFSET(0x648CB00)
#define PROTO_COFFEERPPLACECOFFEERSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x648BDF0)
#define PROTO_COFFEERPPLACECOFFEERSP_SET_PLACERGUID_OFFSET UNITYSDK_OFFSET(0x648C2B0)
#define PROTO_COFFEERPPLACECOFFEERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x648C2C0)
#define PROTO_COFFEERPPLACECOFFEERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x648C6F0)
#define PROTO_COFFEERPPLACECOFFEERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x648C0A0)
#define PROTO_COFFEERPPLACECOFFEERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x648C0D0)
#define PROTO_COFFEERPPLACECOFFEERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x648C290)
#define PROTO_COFFEERPPLACECOFFEERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x648C1F0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpPlaceCoffeeRsp_TypeDefinitionIndex = 29700;

	class CoffeeRpPlaceCoffeeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpPlaceCoffeeRsp_TypeDefinitionIndex)->GetStaticField(0x14550, 2);
		}
		::Proto::EntityData* coffeeEntityData_; // 0x20
		::System::UInt64 placerGuid_; // 0x28
		::System::UInt32 orderId_; // 0x30
		::System::Int32 retcode_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpPlaceCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityData* get_CoffeeEntityData()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_COFFEEENTITYDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpPlaceCoffeeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpPlaceCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_PlacerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_SET_PLACERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpPlaceCoffeeRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpPlaceCoffeeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpPlaceCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpPlaceCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpPlaceCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_PlacerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_GET_PLACERGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpPlaceCoffeeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpPlaceCoffeeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CoffeeEntityData(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_SET_COFFEEENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CoffeeRpPlaceCoffeeRsp* Clone()
		{
			return ((::Proto::CoffeeRpPlaceCoffeeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPLACECOFFEERSP_CLONE_OFFSET))(this);
		}
	};
}
