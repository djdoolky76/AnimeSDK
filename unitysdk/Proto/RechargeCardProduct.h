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

#define PROTO_RECHARGECARDPRODUCT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8E770)
#define PROTO_RECHARGECARDPRODUCT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D8EA00)
#define PROTO_RECHARGECARDPRODUCT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D8E570)
#define PROTO_RECHARGECARDPRODUCT_CLONE_OFFSET UNITYSDK_OFFSET(0x7D8EC30)
#define PROTO_RECHARGECARDPRODUCT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8F6C0)
#define PROTO_RECHARGECARDPRODUCT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D8EEB0)
#define PROTO_RECHARGECARDPRODUCT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D8E9F0)
#define PROTO_RECHARGECARDPRODUCT_GET_COINBASE_OFFSET UNITYSDK_OFFSET(0x7D8EE90)
#define PROTO_RECHARGECARDPRODUCT_GET_COINPERDAY_OFFSET UNITYSDK_OFFSET(0x7D8EEA0)
#define PROTO_RECHARGECARDPRODUCT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8E7C0)
#define PROTO_RECHARGECARDPRODUCT_GET_LASTDAYS_OFFSET UNITYSDK_OFFSET(0x7D8EFC0)
#define PROTO_RECHARGECARDPRODUCT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D8F680)
#define PROTO_RECHARGECARDPRODUCT_GET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x7D8EC10)
#define PROTO_RECHARGECARDPRODUCT_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7D8EC00)
#define PROTO_RECHARGECARDPRODUCT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D8F550)
#define PROTO_RECHARGECARDPRODUCT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8E660)
#define PROTO_RECHARGECARDPRODUCT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D8ECE0)
#define PROTO_RECHARGECARDPRODUCT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8E610)
#define PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8F000)
#define PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8F150)
#define PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8E780)
#define PROTO_RECHARGECARDPRODUCT_SET_COINBASE_OFFSET UNITYSDK_OFFSET(0x7D8EC20)
#define PROTO_RECHARGECARDPRODUCT_SET_COINPERDAY_OFFSET UNITYSDK_OFFSET(0x7D8E9E0)
#define PROTO_RECHARGECARDPRODUCT_SET_LASTDAYS_OFFSET UNITYSDK_OFFSET(0x7D8E760)
#define PROTO_RECHARGECARDPRODUCT_SET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x7D8E710)
#define PROTO_RECHARGECARDPRODUCT_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7D8E6C0)
#define PROTO_RECHARGECARDPRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D8EFD0)
#define PROTO_RECHARGECARDPRODUCT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D8EF90)
#define PROTO_RECHARGECARDPRODUCT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8E8E0)
#define PROTO_RECHARGECARDPRODUCT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D8EE20)
#define PROTO_RECHARGECARDPRODUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8E9B0)

namespace Proto
{
	inline static constexpr unsigned int RechargeCardProduct_TypeDefinitionIndex = 39118;

	class RechargeCardProduct : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeCardProduct_TypeDefinitionIndex)->GetStaticField(0x1F880, 2);
		}
		::System::String* productId_; // 0x20
		::System::String* priceTier_; // 0x28
		::System::UInt32 coinBase_; // 0x30
		::System::UInt32 lastDays_; // 0x34
		::System::UInt32 coinPerDay_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RechargeCardProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCardProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeCardProduct*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeCardProduct*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::RechargeCardProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCardProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_SET_LASTDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CoinPerDay(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_SET_COINPERDAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::RechargeCardProduct* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeCardProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_ProductId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_PRODUCTID_OFFSET))(this);
		}

		::System::String* get_PriceTier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_PRICETIER_OFFSET))(this);
		}

		::System::Void set_CoinBase(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_SET_COINBASE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RechargeCardProduct* Clone()
		{
			return ((::Proto::RechargeCardProduct*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PriceTier(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_SET_PRICETIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CoinBase()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_COINBASE_OFFSET))(this);
		}

		::System::UInt32 get_CoinPerDay()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_COINPERDAY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RechargeCardProduct*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCardProduct*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LastDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_LASTDAYS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeCardProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCardProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_GET_PARSER_OFFSET))();
		}

		static ::Proto::RechargeCardProduct* CreateInstance()
		{
			return ((::Proto::RechargeCardProduct*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ProductId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
