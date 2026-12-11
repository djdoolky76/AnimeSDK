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

#define PROTO_TASSELSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x680F730)
#define PROTO_TASSELSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x680F630)
#define PROTO_TASSELSHOPGOODSBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x680F790)
#define PROTO_TASSELSHOPGOODSBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x680FFF0)
#define PROTO_TASSELSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x680FA10)
#define PROTO_TASSELSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x680F960)
#define PROTO_TASSELSHOPGOODSBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x680FD70)
#define PROTO_TASSELSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x680FD90)
#define PROTO_TASSELSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x680FFE0)
#define PROTO_TASSELSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x680FC50)
#define PROTO_TASSELSHOPGOODSBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x680FDF0)
#define PROTO_TASSELSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6810080)
#define PROTO_TASSELSHOPGOODSBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x680FAE0)
#define PROTO_TASSELSHOPGOODSBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x680F850)
#define PROTO_TASSELSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x680F740)
#define PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x680F5B0)
#define PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x680FE30)
#define PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x680FC10)
#define PROTO_TASSELSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x68100A0)
#define PROTO_TASSELSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x680FD80)
#define PROTO_TASSELSHOPGOODSBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x680F580)
#define PROTO_TASSELSHOPGOODSBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x680F820)
#define PROTO_TASSELSHOPGOODSBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68100B0)
#define PROTO_TASSELSHOPGOODSBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x680FAC0)
#define PROTO_TASSELSHOPGOODSBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x680FDA0)

namespace Proto
{
	inline static constexpr unsigned int TasselShopGoodsBuyReq_TypeDefinitionIndex = 26681;

	class TasselShopGoodsBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TasselShopGoodsBuyReq_TypeDefinitionIndex)->GetStaticField(0x16358, 2);
		}
		::System::UInt32 buyShopGoodsId_; // 0x20
		::System::UInt32 buyNum_; // 0x24

		::System::Void _ctor(::Proto::TasselShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TasselShopGoodsBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TasselShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TasselShopGoodsBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TasselShopGoodsBuyReq* CreateInstance()
		{
			return ((::Proto::TasselShopGoodsBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TasselShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TasselShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuyShopGoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_SET_BUYSHOPGOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_GET_BUYNUM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TasselShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuyShopGoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_GET_BUYSHOPGOODSID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::TasselShopGoodsBuyReq* Clone()
		{
			return ((::Proto::TasselShopGoodsBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TasselShopGoodsBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyReq*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYREQ_SET_BUYNUM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
