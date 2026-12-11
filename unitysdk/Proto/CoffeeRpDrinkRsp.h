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

#define PROTO_COFFEERPDRINKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71CDDC0)
#define PROTO_COFFEERPDRINKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71CE8E0)
#define PROTO_COFFEERPDRINKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71CDDD0)
#define PROTO_COFFEERPDRINKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71CE6A0)
#define PROTO_COFFEERPDRINKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71CDF20)
#define PROTO_COFFEERPDRINKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71CDE60)
#define PROTO_COFFEERPDRINKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71CE8A0)
#define PROTO_COFFEERPDRINKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71CE3F0)
#define PROTO_COFFEERPDRINKRSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x71CEB00)
#define PROTO_COFFEERPDRINKRSP_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x71CE510)
#define PROTO_COFFEERPDRINKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71CE2D0)
#define PROTO_COFFEERPDRINKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71CE560)
#define PROTO_COFFEERPDRINKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71CE8B0)
#define PROTO_COFFEERPDRINKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71CE570)
#define PROTO_COFFEERPDRINKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71CE730)
#define PROTO_COFFEERPDRINKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71CDFD0)
#define PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71CDCF0)
#define PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71CE040)
#define PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71CE520)
#define PROTO_COFFEERPDRINKRSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x71CDF10)
#define PROTO_COFFEERPDRINKRSP_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x71CE890)
#define PROTO_COFFEERPDRINKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71CE3E0)
#define PROTO_COFFEERPDRINKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71CEAD0)
#define PROTO_COFFEERPDRINKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71CDD90)
#define PROTO_COFFEERPDRINKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71CE310)
#define PROTO_COFFEERPDRINKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71CE020)
#define PROTO_COFFEERPDRINKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71CE840)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpDrinkRsp_TypeDefinitionIndex = 36407;

	class CoffeeRpDrinkRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpDrinkRsp_TypeDefinitionIndex)->GetStaticField(0x1CE48, 2);
		}
		::System::UInt64 ownerGuid_; // 0x20
		::System::UInt32 orderId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpDrinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpDrinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpDrinkRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpDrinkRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpDrinkRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpDrinkRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_GET_OWNERGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpDrinkRsp* Clone()
		{
			return ((::Proto::CoffeeRpDrinkRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CoffeeRpDrinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpDrinkRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpDrinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpDrinkRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpDrinkRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
