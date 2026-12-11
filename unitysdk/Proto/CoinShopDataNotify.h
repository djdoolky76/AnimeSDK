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
namespace Proto { class CoinShopGoods; }
namespace System { class String; }

#define PROTO_COINSHOPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD05B0)
#define PROTO_COINSHOPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD13C0)
#define PROTO_COINSHOPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD0AF0)
#define PROTO_COINSHOPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD0E50)
#define PROTO_COINSHOPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD0C70)
#define PROTO_COINSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD06E0)
#define PROTO_COINSHOPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD0C50)
#define PROTO_COINSHOPDATANOTIFY_GET_COINBALANCE_OFFSET UNITYSDK_OFFSET(0x7DD0C60)
#define PROTO_COINSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD11A0)
#define PROTO_COINSHOPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD14B0)
#define PROTO_COINSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET UNITYSDK_OFFSET(0x7DD0AE0)
#define PROTO_COINSHOPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD0EE0)
#define PROTO_COINSHOPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD05C0)
#define PROTO_COINSHOPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD0670)
#define PROTO_COINSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD0E00)
#define PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD12C0)
#define PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD1010)
#define PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD1160)
#define PROTO_COINSHOPDATANOTIFY_SET_COINBALANCE_OFFSET UNITYSDK_OFFSET(0x7DD08C0)
#define PROTO_COINSHOPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD1390)
#define PROTO_COINSHOPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD0640)
#define PROTO_COINSHOPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD0480)
#define PROTO_COINSHOPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD0A10)
#define PROTO_COINSHOPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD08D0)

namespace Proto
{
	inline static constexpr unsigned int CoinShopDataNotify_TypeDefinitionIndex = 39304;

	class CoinShopDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x19CE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoinShopGoods*>** StaticGet__repeated_shopGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoinShopGoods*>**)Il2CppClass::FromTypeDefinitionIndex(CoinShopDataNotify_TypeDefinitionIndex)->GetStaticField(0x19CF0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinShopGoods*>* shopGoodsList_; // 0x20
		::System::UInt32 coinBalance_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoinShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CoinShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoinShopDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CoinBalance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_SET_COINBALANCE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinShopGoods*>* get_ShopGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinShopGoods*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_GET_SHOPGOODSLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CoinShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoinShopDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CoinBalance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_GET_COINBALANCE_OFFSET))(this);
		}

		static ::Proto::CoinShopDataNotify* CreateInstance()
		{
			return ((::Proto::CoinShopDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CoinShopDataNotify* Clone()
		{
			return ((::Proto::CoinShopDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoinShopDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinShopDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
