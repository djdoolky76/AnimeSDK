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

#define PROTO_BAZZARSHOPGOODS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F985B0)
#define PROTO_BAZZARSHOPGOODS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F987C0)
#define PROTO_BAZZARSHOPGOODS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F98DE0)
#define PROTO_BAZZARSHOPGOODS_CLONE_OFFSET UNITYSDK_OFFSET(0x6F98B60)
#define PROTO_BAZZARSHOPGOODS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F985C0)
#define PROTO_BAZZARSHOPGOODS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F98D30)
#define PROTO_BAZZARSHOPGOODS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F98F40)
#define PROTO_BAZZARSHOPGOODS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F98690)
#define PROTO_BAZZARSHOPGOODS_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6F98EF0)
#define PROTO_BAZZARSHOPGOODS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F98F80)
#define PROTO_BAZZARSHOPGOODS_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x6F98F30)
#define PROTO_BAZZARSHOPGOODS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F99010)
#define PROTO_BAZZARSHOPGOODS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F98FF0)
#define PROTO_BAZZARSHOPGOODS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F98C40)
#define PROTO_BAZZARSHOPGOODS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F98630)
#define PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F98E70)
#define PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F989B0)
#define PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F98F50)
#define PROTO_BAZZARSHOPGOODS_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6F987B0)
#define PROTO_BAZZARSHOPGOODS_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x6F98FB0)
#define PROTO_BAZZARSHOPGOODS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F98F00)
#define PROTO_BAZZARSHOPGOODS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F98FC0)
#define PROTO_BAZZARSHOPGOODS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F988C0)
#define PROTO_BAZZARSHOPGOODS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F98670)
#define PROTO_BAZZARSHOPGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0x6F98960)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopGoods_TypeDefinitionIndex = 35112;

	class BazzarShopGoods : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopGoods_TypeDefinitionIndex)->GetStaticField(0x1B9C0, 2);
		}
		::System::UInt32 goodsId_; // 0x20
		::System::UInt32 price_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BazzarShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoods*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BazzarShopGoods* CreateInstance()
		{
			return ((::Proto::BazzarShopGoods*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BazzarShopGoods* Clone()
		{
			return ((::Proto::BazzarShopGoods*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarShopGoods*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoods*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_GET_GOODSID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BazzarShopGoods*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_GET_PRICE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BazzarShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarShopGoods*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_GET_PARSER_OFFSET))();
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BazzarShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoods*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
