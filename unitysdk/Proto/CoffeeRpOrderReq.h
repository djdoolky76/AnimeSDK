#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoffeeRpOrderContent; }
namespace System { class String; }

#define PROTO_COFFEERPORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FFFD30)
#define PROTO_COFFEERPORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8000A50)
#define PROTO_COFFEERPORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8000780)
#define PROTO_COFFEERPORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FFFB30)
#define PROTO_COFFEERPORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80006C0)
#define PROTO_COFFEERPORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FFFF50)
#define PROTO_COFFEERPORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80008C0)
#define PROTO_COFFEERPORDERREQ_GET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x8000A00)
#define PROTO_COFFEERPORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FFFD50)
#define PROTO_COFFEERPORDERREQ_GET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x7FFFE70)
#define PROTO_COFFEERPORDERREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7FFFD40)
#define PROTO_COFFEERPORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8000A10)
#define PROTO_COFFEERPORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8000270)
#define PROTO_COFFEERPORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8000160)
#define PROTO_COFFEERPORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FFFBC0)
#define PROTO_COFFEERPORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80003E0)
#define PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80008D0)
#define PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8000430)
#define PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8000660)
#define PROTO_COFFEERPORDERREQ_SET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x8000770)
#define PROTO_COFFEERPORDERREQ_SET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x8000BD0)
#define PROTO_COFFEERPORDERREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x80003D0)
#define PROTO_COFFEERPORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80003A0)
#define PROTO_COFFEERPORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80009D0)
#define PROTO_COFFEERPORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FFFE80)
#define PROTO_COFFEERPORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FFFC30)
#define PROTO_COFFEERPORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80006A0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderReq_TypeDefinitionIndex = 40337;

	class CoffeeRpOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderReq_TypeDefinitionIndex)->GetStaticField(0x1D8A8, 2);
		}
		::Proto::CoffeeRpOrderContent* orderContent_; // 0x20
		::System::UInt32 orderId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 chairEntityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpOrderReq* Clone()
		{
			return ((::Proto::CoffeeRpOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_GET_ORDERID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CoffeeRpOrderContent* get_OrderContent()
		{
			return ((::Proto::CoffeeRpOrderContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_GET_ORDERCONTENT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::CoffeeRpOrderReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ChairEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_SET_CHAIRENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ChairEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_GET_CHAIRENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OrderContent(::Proto::CoffeeRpOrderContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERREQ_SET_ORDERCONTENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
