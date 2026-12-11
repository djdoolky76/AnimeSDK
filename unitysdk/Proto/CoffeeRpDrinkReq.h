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

#define PROTO_COFFEERPDRINKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D57E50)
#define PROTO_COFFEERPDRINKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D58160)
#define PROTO_COFFEERPDRINKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D58670)
#define PROTO_COFFEERPDRINKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D57EA0)
#define PROTO_COFFEERPDRINKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D585B0)
#define PROTO_COFFEERPDRINKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D58090)
#define PROTO_COFFEERPDRINKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D58660)
#define PROTO_COFFEERPDRINKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D58440)
#define PROTO_COFFEERPDRINKREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6D583A0)
#define PROTO_COFFEERPDRINKREQ_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6D58790)
#define PROTO_COFFEERPDRINKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D57E60)
#define PROTO_COFFEERPDRINKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D58140)
#define PROTO_COFFEERPDRINKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D57D20)
#define PROTO_COFFEERPDRINKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D57F30)
#define PROTO_COFFEERPDRINKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D583B0)
#define PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D58710)
#define PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D587D0)
#define PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D58560)
#define PROTO_COFFEERPDRINKREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6D58430)
#define PROTO_COFFEERPDRINKREQ_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6D585A0)
#define PROTO_COFFEERPDRINKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D587A0)
#define PROTO_COFFEERPDRINKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D58400)
#define PROTO_COFFEERPDRINKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D582D0)
#define PROTO_COFFEERPDRINKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D58040)
#define PROTO_COFFEERPDRINKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D582B0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpDrinkReq_TypeDefinitionIndex = 34519;

	class CoffeeRpDrinkReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpDrinkReq_TypeDefinitionIndex)->GetStaticField(0x1A7C0, 2);
		}
		::System::UInt64 ownerGuid_; // 0x20
		::System::UInt32 orderId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoffeeRpDrinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_GET_PARSER_OFFSET))();
		}

		::Proto::CoffeeRpDrinkReq* Clone()
		{
			return ((::Proto::CoffeeRpDrinkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpDrinkReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpDrinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_GET_ORDERID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpDrinkReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpDrinkReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpDrinkReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpDrinkReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpDrinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpDrinkReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpDrinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_GET_OWNERGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
