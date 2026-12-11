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

#define PROTO_STALLBUYRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7116890)
#define PROTO_STALLBUYRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71168B0)
#define PROTO_STALLBUYRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x7116D80)
#define PROTO_STALLBUYRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x7116EF0)
#define PROTO_STALLBUYRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7116E30)
#define PROTO_STALLBUYRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7116350)
#define PROTO_STALLBUYRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7117010)
#define PROTO_STALLBUYRECORD_GET_BUYITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7117030)
#define PROTO_STALLBUYRECORD_GET_BUYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7115EC0)
#define PROTO_STALLBUYRECORD_GET_BUYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x71160B0)
#define PROTO_STALLBUYRECORD_GET_CUSTOMERNAME_OFFSET UNITYSDK_OFFSET(0x71168A0)
#define PROTO_STALLBUYRECORD_GET_DEALTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7116850)
#define PROTO_STALLBUYRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7116100)
#define PROTO_STALLBUYRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7115E80)
#define PROTO_STALLBUYRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7115F80)
#define PROTO_STALLBUYRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7115ED0)
#define PROTO_STALLBUYRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7116220)
#define PROTO_STALLBUYRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7116D00)
#define PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7116B20)
#define PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7116420)
#define PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71160C0)
#define PROTO_STALLBUYRECORD_SET_BUYITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7117020)
#define PROTO_STALLBUYRECORD_SET_BUYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7116E20)
#define PROTO_STALLBUYRECORD_SET_BUYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7116D70)
#define PROTO_STALLBUYRECORD_SET_CUSTOMERNAME_OFFSET UNITYSDK_OFFSET(0x7115F30)
#define PROTO_STALLBUYRECORD_SET_DEALTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7116EE0)
#define PROTO_STALLBUYRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7116820)
#define PROTO_STALLBUYRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x7116860)
#define PROTO_STALLBUYRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x7116C30)
#define PROTO_STALLBUYRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7116FA0)
#define PROTO_STALLBUYRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x7116D50)

namespace Proto
{
	inline static constexpr unsigned int StallBuyRecord_TypeDefinitionIndex = 35951;

	class StallBuyRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallBuyRecord_TypeDefinitionIndex)->GetStaticField(0x12298, 2);
		}
		::System::String* customerName_; // 0x20
		::System::UInt32 buyItemCount_; // 0x28
		::System::UInt32 buySlotIndex_; // 0x2C
		::System::UInt32 dealTotalPrice_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 buyTimestamp_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallBuyRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRecord*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_BuySlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_BUYSLOTINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StallBuyRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRecord*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_BuyTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_BUYTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StallBuyRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRecord*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CustomerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_SET_CUSTOMERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_DealTotalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_DEALTOTALPRICE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CustomerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_CUSTOMERNAME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StallBuyRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallBuyRecord*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_BuyTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_SET_BUYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StallBuyRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRecord*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuySlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_SET_BUYSLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StallBuyRecord* CreateInstance()
		{
			return ((::Proto::StallBuyRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_DealTotalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_SET_DEALTOTALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StallBuyRecord* Clone()
		{
			return ((::Proto::StallBuyRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StallBuyRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallBuyRecord*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuyItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_SET_BUYITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BuyItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_GET_BUYITEMCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
