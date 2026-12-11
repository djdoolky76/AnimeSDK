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

#define PROTO_COINSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDD610)
#define PROTO_COINSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FDCFF0)
#define PROTO_COINSHOPGOODSBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FDD3B0)
#define PROTO_COINSHOPGOODSBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FDCDB0)
#define PROTO_COINSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDD8F0)
#define PROTO_COINSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FDD300)
#define PROTO_COINSHOPGOODSBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDD630)
#define PROTO_COINSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x6FDD220)
#define PROTO_COINSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x6FDD620)
#define PROTO_COINSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDD4A0)
#define PROTO_COINSHOPGOODSBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FDD820)
#define PROTO_COINSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FDD440)
#define PROTO_COINSHOPGOODSBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDD0F0)
#define PROTO_COINSHOPGOODSBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FDCE40)
#define PROTO_COINSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDCFA0)
#define PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDD870)
#define PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDD670)
#define PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDD460)
#define PROTO_COINSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x6FDD860)
#define PROTO_COINSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x6FDD9A0)
#define PROTO_COINSHOPGOODSBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FDD640)
#define PROTO_COINSHOPGOODSBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FDD5E0)
#define PROTO_COINSHOPGOODSBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FDD230)
#define PROTO_COINSHOPGOODSBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FDD5C0)
#define PROTO_COINSHOPGOODSBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FDCF50)

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoodsBuyReq_TypeDefinitionIndex = 35251;

	class CoinShopGoodsBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinShopGoodsBuyReq_TypeDefinitionIndex)->GetStaticField(0x19CF8, 2);
		}
		::System::UInt32 buyNum_; // 0x20
		::System::UInt32 buyShopGoodsId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoinShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::CoinShopGoodsBuyReq* Clone()
		{
			return ((::Proto::CoinShopGoodsBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoinShopGoodsBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_BuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoinShopGoodsBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::CoinShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuyShopGoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoinShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoinShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CoinShopGoodsBuyReq* CreateInstance()
		{
			return ((::Proto::CoinShopGoodsBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BuyShopGoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
