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

#define PROTO_PRODUCTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C2DB00)
#define PROTO_PRODUCTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C2D440)
#define PROTO_PRODUCTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C2D310)
#define PROTO_PRODUCTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C2D730)
#define PROTO_PRODUCTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2DCF0)
#define PROTO_PRODUCTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C2D250)
#define PROTO_PRODUCTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C2D710)
#define PROTO_PRODUCTDATA_GET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0x7C2E0E0)
#define PROTO_PRODUCTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2D990)
#define PROTO_PRODUCTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C2DB50)
#define PROTO_PRODUCTDATA_GET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x7C2D8F0)
#define PROTO_PRODUCTDATA_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7C2D720)
#define PROTO_PRODUCTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C2DBC0)
#define PROTO_PRODUCTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2D900)
#define PROTO_PRODUCTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C2D7D0)
#define PROTO_PRODUCTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2DAB0)
#define PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2D550)
#define PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C2DE80)
#define PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2D950)
#define PROTO_PRODUCTDATA_SET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0x7C2DB40)
#define PROTO_PRODUCTDATA_SET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x7C2D6C0)
#define PROTO_PRODUCTDATA_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7C2D670)
#define PROTO_PRODUCTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C2DB90)
#define PROTO_PRODUCTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C2DB10)
#define PROTO_PRODUCTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C2DDB0)
#define PROTO_PRODUCTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C2D410)
#define PROTO_PRODUCTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2D3B0)

namespace Proto
{
	inline static constexpr unsigned int ProductData_TypeDefinitionIndex = 38330;

	class ProductData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ProductData_TypeDefinitionIndex)->GetStaticField(0x14858, 2);
		}
		::System::String* productId_; // 0x20
		::System::String* priceTier_; // 0x28
		::System::UInt32 buyTimes_; // 0x30

		::System::Void _ctor(::Proto::ProductData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductData*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ProductData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductData*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ProductData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProductData*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ProductId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_GET_PRODUCTID_OFFSET))(this);
		}

		::Proto::ProductData* Clone()
		{
			return ((::Proto::ProductData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_CLONE_OFFSET))(this);
		}

		::System::String* get_PriceTier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_GET_PRICETIER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ProductData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductData*&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::ProductData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductData*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ProductData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ProductData*&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BuyTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_SET_BUYTIMES_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ProductData* CreateInstance()
		{
			return ((::Proto::ProductData*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PriceTier(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_SET_PRICETIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuyTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_GET_BUYTIMES_OFFSET))(this);
		}

		::System::Void set_ProductId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATA_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
