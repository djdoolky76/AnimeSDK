#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopGoodsData; }
namespace System { class String; }

#define PROTO_SHOPGOODSDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65B41F0)
#define PROTO_SHOPGOODSDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65B4F90)
#define PROTO_SHOPGOODSDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65B4AC0)
#define PROTO_SHOPGOODSDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65B42D0)
#define PROTO_SHOPGOODSDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B4C10)
#define PROTO_SHOPGOODSDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65B4760)
#define PROTO_SHOPGOODSDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B4DA0)
#define PROTO_SHOPGOODSDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B40A0)
#define PROTO_SHOPGOODSDATANOTIFY_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x65B4700)
#define PROTO_SHOPGOODSDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65B4EE0)
#define PROTO_SHOPGOODSDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B4F20)
#define PROTO_SHOPGOODSDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B45D0)
#define PROTO_SHOPGOODSDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65B4360)
#define PROTO_SHOPGOODSDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B4710)
#define PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B4510)
#define PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B5000)
#define PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B4A80)
#define PROTO_SHOPGOODSDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65B5080)
#define PROTO_SHOPGOODSDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65B41C0)
#define PROTO_SHOPGOODSDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B4DB0)
#define PROTO_SHOPGOODSDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65B43D0)
#define PROTO_SHOPGOODSDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65B4200)

namespace Proto
{
	inline static constexpr unsigned int ShopGoodsDataNotify_TypeDefinitionIndex = 30442;

	class ShopGoodsDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopGoodsDataNotify_TypeDefinitionIndex)->GetStaticField(0x15678, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopGoodsData*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(ShopGoodsDataNotify_TypeDefinitionIndex)->GetStaticField(0x15680, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>* goodsList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ShopGoodsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ShopGoodsDataNotify* Clone()
		{
			return ((::Proto::ShopGoodsDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_GET_GOODSLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopGoodsDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopGoodsDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ShopGoodsDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ShopGoodsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ShopGoodsDataNotify* CreateInstance()
		{
			return ((::Proto::ShopGoodsDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ShopGoodsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopGoodsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ShopGoodsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
