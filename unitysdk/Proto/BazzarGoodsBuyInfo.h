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

#define PROTO_BAZZARGOODSBUYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67419B0)
#define PROTO_BAZZARGOODSBUYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67422F0)
#define PROTO_BAZZARGOODSBUYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6742250)
#define PROTO_BAZZARGOODSBUYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6742460)
#define PROTO_BAZZARGOODSBUYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6741CD0)
#define PROTO_BAZZARGOODSBUYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6741E70)
#define PROTO_BAZZARGOODSBUYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67419C0)
#define PROTO_BAZZARGOODSBUYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6741A70)
#define PROTO_BAZZARGOODSBUYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6742220)
#define PROTO_BAZZARGOODSBUYINFO_GET_SHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x6741FC0)
#define PROTO_BAZZARGOODSBUYINFO_GET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x6741B90)
#define PROTO_BAZZARGOODSBUYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6741FD0)
#define PROTO_BAZZARGOODSBUYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6741BA0)
#define PROTO_BAZZARGOODSBUYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6741D60)
#define PROTO_BAZZARGOODSBUYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6741960)
#define PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6741FF0)
#define PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6742070)
#define PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6741A40)
#define PROTO_BAZZARGOODSBUYINFO_SET_SHOPGOODSID_OFFSET UNITYSDK_OFFSET(0x67422E0)
#define PROTO_BAZZARGOODSBUYINFO_SET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x6742420)
#define PROTO_BAZZARGOODSBUYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67423F0)
#define PROTO_BAZZARGOODSBUYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6742430)
#define PROTO_BAZZARGOODSBUYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6741F20)
#define PROTO_BAZZARGOODSBUYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6741A20)
#define PROTO_BAZZARGOODSBUYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67419D0)

namespace Proto
{
	inline static constexpr unsigned int BazzarGoodsBuyInfo_TypeDefinitionIndex = 31363;

	class BazzarGoodsBuyInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarGoodsBuyInfo_TypeDefinitionIndex)->GetStaticField(0x16E10, 2);
		}
		::System::UInt32 todayBuyNum_; // 0x20
		::System::UInt32 shopGoodsId_; // 0x24

		::System::Void _ctor(::Proto::BazzarGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarGoodsBuyInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarGoodsBuyInfo*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BazzarGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TodayBuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_GET_TODAYBUYNUM_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BazzarGoodsBuyInfo* CreateInstance()
		{
			return ((::Proto::BazzarGoodsBuyInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BazzarGoodsBuyInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarGoodsBuyInfo*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ShopGoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_GET_SHOPGOODSID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BazzarGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BazzarGoodsBuyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarGoodsBuyInfo*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ShopGoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_SET_SHOPGOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TodayBuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_SET_TODAYBUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BazzarGoodsBuyInfo* Clone()
		{
			return ((::Proto::BazzarGoodsBuyInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO_CLONE_OFFSET))(this);
		}
	};
}
