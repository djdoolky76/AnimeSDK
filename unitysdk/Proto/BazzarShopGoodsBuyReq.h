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

#define PROTO_BAZZARSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x813B970)
#define PROTO_BAZZARSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x813BA00)
#define PROTO_BAZZARSHOPGOODSBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x813B290)
#define PROTO_BAZZARSHOPGOODSBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x813B7D0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813B0E0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813B1E0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x813B590)
#define PROTO_BAZZARSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x813B3F0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x813B980)
#define PROTO_BAZZARSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813B440)
#define PROTO_BAZZARSHOPGOODSBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x813B400)
#define PROTO_BAZZARSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x813BB30)
#define PROTO_BAZZARSHOPGOODSBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x813B560)
#define PROTO_BAZZARSHOPGOODSBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813B860)
#define PROTO_BAZZARSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813B190)
#define PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x813B5A0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x813B620)
#define PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813B990)
#define PROTO_BAZZARSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x813B580)
#define PROTO_BAZZARSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x813B0D0)
#define PROTO_BAZZARSHOPGOODSBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x813BB00)
#define PROTO_BAZZARSHOPGOODSBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x813B9D0)
#define PROTO_BAZZARSHOPGOODSBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x813B320)
#define PROTO_BAZZARSHOPGOODSBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x813B0B0)
#define PROTO_BAZZARSHOPGOODSBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x813B060)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopGoodsBuyReq_TypeDefinitionIndex = 27807;

	class BazzarShopGoodsBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopGoodsBuyReq_TypeDefinitionIndex)->GetStaticField(0x1BA90, 2);
		}
		::System::UInt32 buyShopGoodsId_; // 0x20
		::System::UInt32 buyNum_; // 0x24

		::System::Void _ctor(::Proto::BazzarShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_BuyShopGoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BazzarShopGoodsBuyReq* CreateInstance()
		{
			return ((::Proto::BazzarShopGoodsBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BazzarShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_BuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BazzarShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BazzarShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BazzarShopGoodsBuyReq* Clone()
		{
			return ((::Proto::BazzarShopGoodsBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BazzarShopGoodsBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuyShopGoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarShopGoodsBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
