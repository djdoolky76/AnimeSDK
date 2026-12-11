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
namespace Proto { class TasselShopGoods; }
namespace Proto { class TasselShopGoodsBuyInfo; }
namespace System { class String; }

#define PROTO_TASSELSHOPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0D770)
#define PROTO_TASSELSHOPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C0E600)
#define PROTO_TASSELSHOPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0E040)
#define PROTO_TASSELSHOPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0E570)
#define PROTO_TASSELSHOPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0DF40)
#define PROTO_TASSELSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C0DAD0)
#define PROTO_TASSELSHOPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C0E970)
#define PROTO_TASSELSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0E280)
#define PROTO_TASSELSHOPDATANOTIFY_GET_GOODSBUYINFOLIST_OFFSET UNITYSDK_OFFSET(0x6C0DA50)
#define PROTO_TASSELSHOPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C0DA10)
#define PROTO_TASSELSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET UNITYSDK_OFFSET(0x6C0E030)
#define PROTO_TASSELSHOPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C0E690)
#define PROTO_TASSELSHOPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0D970)
#define PROTO_TASSELSHOPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0DA60)
#define PROTO_TASSELSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0DFE0)
#define PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0E470)
#define PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0E3D0)
#define PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0E240)
#define PROTO_TASSELSHOPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C0E3A0)
#define PROTO_TASSELSHOPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C0D740)
#define PROTO_TASSELSHOPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0E7C0)
#define PROTO_TASSELSHOPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0D800)
#define PROTO_TASSELSHOPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0D780)

namespace Proto
{
	inline static constexpr unsigned int TasselShopDataNotify_TypeDefinitionIndex = 33736;

	class TasselShopDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TasselShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x16330, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TasselShopGoodsBuyInfo*>** StaticGet__repeated_goodsBuyInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TasselShopGoodsBuyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TasselShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x16338, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TasselShopGoods*>** StaticGet__repeated_shopGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TasselShopGoods*>**)Il2CppClass::FromTypeDefinitionIndex(TasselShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x16340, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoodsBuyInfo*>* goodsBuyInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoods*>* shopGoodsList_; // 0x28

		::System::Void _ctor(::Proto::TasselShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TasselShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoodsBuyInfo*>* get_GoodsBuyInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoodsBuyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_GET_GOODSBUYINFOLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TasselShopDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TasselShopDataNotify* CreateInstance()
		{
			return ((::Proto::TasselShopDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoods*>* get_ShopGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TasselShopGoods*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TasselShopDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TasselShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TasselShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TasselShopDataNotify* Clone()
		{
			return ((::Proto::TasselShopDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TasselShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TasselShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
