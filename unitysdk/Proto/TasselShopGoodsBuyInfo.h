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

#define PROTO_TASSELSHOPGOODSBUYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81A4660)
#define PROTO_TASSELSHOPGOODSBUYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81A4F90)
#define PROTO_TASSELSHOPGOODSBUYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x81A4590)
#define PROTO_TASSELSHOPGOODSBUYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x81A4390)
#define PROTO_TASSELSHOPGOODSBUYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A48C0)
#define PROTO_TASSELSHOPGOODSBUYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81A47A0)
#define PROTO_TASSELSHOPGOODSBUYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A4860)
#define PROTO_TASSELSHOPGOODSBUYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A4B10)
#define PROTO_TASSELSHOPGOODSBUYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81A4F50)
#define PROTO_TASSELSHOPGOODSBUYINFO_GET_SHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x81A4870)
#define PROTO_TASSELSHOPGOODSBUYINFO_GET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x81A49F0)
#define PROTO_TASSELSHOPGOODSBUYINFO_GET_TOTALBUYNUM_OFFSET UNITYSDK_OFFSET(0x81A4C30)
#define PROTO_TASSELSHOPGOODSBUYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81A4AE0)
#define PROTO_TASSELSHOPGOODSBUYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A4670)
#define PROTO_TASSELSHOPGOODSBUYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81A4420)
#define PROTO_TASSELSHOPGOODSBUYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A4970)
#define PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A4C40)
#define PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81A4CE0)
#define PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A5120)
#define PROTO_TASSELSHOPGOODSBUYINFO_SET_SHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x81A48B0)
#define PROTO_TASSELSHOPGOODSBUYINFO_SET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x81A4AD0)
#define PROTO_TASSELSHOPGOODSBUYINFO_SET_TOTALBUYNUM_OFFSET UNITYSDK_OFFSET(0x81A48A0)
#define PROTO_TASSELSHOPGOODSBUYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A49C0)
#define PROTO_TASSELSHOPGOODSBUYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x81A4630)
#define PROTO_TASSELSHOPGOODSBUYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A4A00)
#define PROTO_TASSELSHOPGOODSBUYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81A4540)
#define PROTO_TASSELSHOPGOODSBUYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81A4880)

namespace Proto
{
	inline static constexpr unsigned int TasselShopGoodsBuyInfo_TypeDefinitionIndex = 28062;

	class TasselShopGoodsBuyInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TasselShopGoodsBuyInfo_TypeDefinitionIndex)->GetStaticField(0x16350, 2);
		}
		::System::UInt32 totalBuyNum_; // 0x20
		::System::UInt32 shopGoodsId_; // 0x24
		::System::UInt32 todayBuyNum_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TasselShopGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TasselShopGoodsBuyInfo* Clone()
		{
			return ((::Proto::TasselShopGoodsBuyInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TasselShopGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TasselShopGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TasselShopGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ShopGoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_GET_SHOPGOODSID_OFFSET))(this);
		}

		::System::Void set_TotalBuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_SET_TOTALBUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShopGoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_SET_SHOPGOODSID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TasselShopGoodsBuyInfo* CreateInstance()
		{
			return ((::Proto::TasselShopGoodsBuyInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TodayBuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_GET_TODAYBUYNUM_OFFSET))(this);
		}

		::System::Void set_TodayBuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_SET_TODAYBUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TasselShopGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TasselShopGoodsBuyInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TasselShopGoodsBuyInfo*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TotalBuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_GET_TOTALBUYNUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TasselShopGoodsBuyInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TasselShopGoodsBuyInfo*&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
