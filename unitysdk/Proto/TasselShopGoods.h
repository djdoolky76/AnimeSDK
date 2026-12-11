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

#define PROTO_TASSELSHOPGOODS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7513180)
#define PROTO_TASSELSHOPGOODS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7513080)
#define PROTO_TASSELSHOPGOODS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7512F70)
#define PROTO_TASSELSHOPGOODS_CLONE_OFFSET UNITYSDK_OFFSET(0x7513A60)
#define PROTO_TASSELSHOPGOODS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75131C0)
#define PROTO_TASSELSHOPGOODS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x75133D0)
#define PROTO_TASSELSHOPGOODS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7512F10)
#define PROTO_TASSELSHOPGOODS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7513500)
#define PROTO_TASSELSHOPGOODS_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x7513AF0)
#define PROTO_TASSELSHOPGOODS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7513040)
#define PROTO_TASSELSHOPGOODS_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x7513030)
#define PROTO_TASSELSHOPGOODS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75137D0)
#define PROTO_TASSELSHOPGOODS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7513010)
#define PROTO_TASSELSHOPGOODS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75132C0)
#define PROTO_TASSELSHOPGOODS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7512F20)
#define PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7513480)
#define PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7513620)
#define PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7513900)
#define PROTO_TASSELSHOPGOODS_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x7513000)
#define PROTO_TASSELSHOPGOODS_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x7512F00)
#define PROTO_TASSELSHOPGOODS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7513290)
#define PROTO_TASSELSHOPGOODS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7513190)
#define PROTO_TASSELSHOPGOODS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7513990)
#define PROTO_TASSELSHOPGOODS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7513940)
#define PROTO_TASSELSHOPGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0x7513270)

namespace Proto
{
	inline static constexpr unsigned int TasselShopGoods_TypeDefinitionIndex = 37906;

	class TasselShopGoods : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TasselShopGoods_TypeDefinitionIndex)->GetStaticField(0x16348, 2);
		}
		::System::UInt32 goodsId_; // 0x20
		::System::UInt32 price_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TasselShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoods*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS__CCTOR_OFFSET))();
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TasselShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TasselShopGoods*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TasselShopGoods*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TasselShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::TasselShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoods*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_GET_PRICE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TasselShopGoods* CreateInstance()
		{
			return ((::Proto::TasselShopGoods*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TasselShopGoods*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TasselShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoods*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TasselShopGoods* Clone()
		{
			return ((::Proto::TasselShopGoods*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODS_GET_GOODSID_OFFSET))(this);
		}
	};
}
