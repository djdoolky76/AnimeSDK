#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CoffeeRpOrderStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoffeeRpOrderContent; }
namespace System { class String; }

#define PROTO_COFFEERPORDERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x744FEB0)
#define PROTO_COFFEERPORDERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x744F9B0)
#define PROTO_COFFEERPORDERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74504E0)
#define PROTO_COFFEERPORDERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7450400)
#define PROTO_COFFEERPORDERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x744F350)
#define PROTO_COFFEERPORDERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x744FF50)
#define PROTO_COFFEERPORDERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7450CC0)
#define PROTO_COFFEERPORDERINFO_GET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7450490)
#define PROTO_COFFEERPORDERINFO_GET_COFFEEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x744F750)
#define PROTO_COFFEERPORDERINFO_GET_COFFEEFINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x744F740)
#define PROTO_COFFEERPORDERINFO_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x744F8B0)
#define PROTO_COFFEERPORDERINFO_GET_CURDRINKCOUNT_OFFSET UNITYSDK_OFFSET(0x744FEC0)
#define PROTO_COFFEERPORDERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x744F620)
#define PROTO_COFFEERPORDERINFO_GET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x744FE70)
#define PROTO_COFFEERPORDERINFO_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x74504C0)
#define PROTO_COFFEERPORDERINFO_GET_ORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x744F760)
#define PROTO_COFFEERPORDERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7450630)
#define PROTO_COFFEERPORDERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74502D0)
#define PROTO_COFFEERPORDERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7450190)
#define PROTO_COFFEERPORDERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x744FEE0)
#define PROTO_COFFEERPORDERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x744F400)
#define PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x744F470)
#define PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74506E0)
#define PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7450670)
#define PROTO_COFFEERPORDERINFO_SET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x74504B0)
#define PROTO_COFFEERPORDERINFO_SET_COFFEEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x744FED0)
#define PROTO_COFFEERPORDERINFO_SET_COFFEEFINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x744F780)
#define PROTO_COFFEERPORDERINFO_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74504A0)
#define PROTO_COFFEERPORDERINFO_SET_CURDRINKCOUNT_OFFSET UNITYSDK_OFFSET(0x74504D0)
#define PROTO_COFFEERPORDERINFO_SET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x744F8D0)
#define PROTO_COFFEERPORDERINFO_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x744F8C0)
#define PROTO_COFFEERPORDERINFO_SET_ORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x744F770)
#define PROTO_COFFEERPORDERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74506B0)
#define PROTO_COFFEERPORDERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x744FE80)
#define PROTO_COFFEERPORDERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x744F8E0)
#define PROTO_COFFEERPORDERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x744F450)
#define PROTO_COFFEERPORDERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x744F790)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderInfo_TypeDefinitionIndex = 37487;

	class CoffeeRpOrderInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderInfo_TypeDefinitionIndex)->GetStaticField(0x1D8A0, 2);
		}
		::Proto::CoffeeRpOrderContent* orderContent_; // 0x20
		::System::UInt64 createTimestamp_; // 0x28
		::System::UInt64 coffeeFinishTimestamp_; // 0x30
		::System::UInt64 coffeeEntityGuid_; // 0x38
		::System::UInt32 curDrinkCount_; // 0x40
		::Proto::CoffeeRpOrderStatus orderStatus_; // 0x44
		::System::UInt32 orderId_; // 0x48
		::System::Byte _padding0[0x4];
		::System::UInt64 chairEntityGuid_; // 0x50

		::System::Void _ctor(::Proto::CoffeeRpOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO__CTOR_1_OFFSET))(this);
		}

		static ::Proto::CoffeeRpOrderInfo* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_CoffeeFinishTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_COFFEEFINISHTIMESTAMP_OFFSET))(this);
		}

		::System::UInt64 get_CoffeeEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_COFFEEENTITYGUID_OFFSET))(this);
		}

		::Proto::CoffeeRpOrderStatus get_OrderStatus()
		{
			return ((::Proto::CoffeeRpOrderStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_ORDERSTATUS_OFFSET))(this);
		}

		::System::Void set_OrderStatus(::Proto::CoffeeRpOrderStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderStatus))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_ORDERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CoffeeFinishTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_COFFEEFINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_CreateTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_CREATETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OrderContent(::Proto::CoffeeRpOrderContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_ORDERCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CoffeeRpOrderContent* get_OrderContent()
		{
			return ((::Proto::CoffeeRpOrderContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_ORDERCONTENT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurDrinkCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_CURDRINKCOUNT_OFFSET))(this);
		}

		::System::Void set_CoffeeEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_COFFEEENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpOrderInfo* Clone()
		{
			return ((::Proto::CoffeeRpOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_ChairEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_CHAIRENTITYGUID_OFFSET))(this);
		}

		::System::Void set_CreateTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_CREATETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChairEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_CHAIRENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_ORDERID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurDrinkCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_SET_CURDRINKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
