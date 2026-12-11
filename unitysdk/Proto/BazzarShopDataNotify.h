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
namespace Proto { class BazzarGoodsBuyInfo; }
namespace Proto { class BazzarShopGoods; }
namespace System { class String; }

#define PROTO_BAZZARSHOPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D98F00)
#define PROTO_BAZZARSHOPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D98F60)
#define PROTO_BAZZARSHOPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D981C0)
#define PROTO_BAZZARSHOPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D990A0)
#define PROTO_BAZZARSHOPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D98990)
#define PROTO_BAZZARSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D97DC0)
#define PROTO_BAZZARSHOPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D981B0)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D98410)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_GOODSBUYINFOLIST_OFFSET UNITYSDK_OFFSET(0x7D98E90)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D98EA0)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_SHOPGOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x7D98F10)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET UNITYSDK_OFFSET(0x7D98530)
#define PROTO_BAZZARSHOPDATANOTIFY_GET_TODAYBAZZARCOINGOT_OFFSET UNITYSDK_OFFSET(0x7D98F50)
#define PROTO_BAZZARSHOPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D98DD0)
#define PROTO_BAZZARSHOPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D98C90)
#define PROTO_BAZZARSHOPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D97D50)
#define PROTO_BAZZARSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D98A10)
#define PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D98830)
#define PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D98540)
#define PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D983E0)
#define PROTO_BAZZARSHOPDATANOTIFY_SET_TODAYBAZZARCOINGOT_OFFSET UNITYSDK_OFFSET(0x7D98DC0)
#define PROTO_BAZZARSHOPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D98F20)
#define PROTO_BAZZARSHOPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D98ED0)
#define PROTO_BAZZARSHOPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D986E0)
#define PROTO_BAZZARSHOPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D98A60)
#define PROTO_BAZZARSHOPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D98BF0)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopDataNotify_TypeDefinitionIndex = 39151;

	class BazzarShopDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_shopGoodsIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BazzarGoodsBuyInfo*>** StaticGet__repeated_goodsBuyInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BazzarGoodsBuyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BazzarShopGoods*>** StaticGet__repeated_shopGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BazzarShopGoods*>**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* shopGoodsIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarShopGoods*>* shopGoodsList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarGoodsBuyInfo*>* goodsBuyInfoList_; // 0x30
		::System::UInt32 todayBazzarCoinGot_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BazzarShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BazzarShopDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::BazzarShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarShopGoods*>* get_ShopGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarShopGoods*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BazzarShopDataNotify* CreateInstance()
		{
			return ((::Proto::BazzarShopDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TodayBazzarCoinGot(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_SET_TODAYBAZZARCOINGOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::BazzarShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarGoodsBuyInfo*>* get_GoodsBuyInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarGoodsBuyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_GOODSBUYINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarShopDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ShopGoodsIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_SHOPGOODSIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TodayBazzarCoinGot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_GET_TODAYBAZZARCOINGOT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BazzarShopDataNotify* Clone()
		{
			return ((::Proto::BazzarShopDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
