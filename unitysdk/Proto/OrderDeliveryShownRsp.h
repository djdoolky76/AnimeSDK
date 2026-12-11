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

#define PROTO_ORDERDELIVERYSHOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A39340)
#define PROTO_ORDERDELIVERYSHOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A39060)
#define PROTO_ORDERDELIVERYSHOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A39580)
#define PROTO_ORDERDELIVERYSHOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A38A80)
#define PROTO_ORDERDELIVERYSHOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A38F40)
#define PROTO_ORDERDELIVERYSHOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A39420)
#define PROTO_ORDERDELIVERYSHOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A38A30)
#define PROTO_ORDERDELIVERYSHOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A38CC0)
#define PROTO_ORDERDELIVERYSHOWNRSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6A38A10)
#define PROTO_ORDERDELIVERYSHOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A38A40)
#define PROTO_ORDERDELIVERYSHOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A38C70)
#define PROTO_ORDERDELIVERYSHOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A38DE0)
#define PROTO_ORDERDELIVERYSHOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A389F0)
#define PROTO_ORDERDELIVERYSHOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A38B10)
#define PROTO_ORDERDELIVERYSHOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A38FF0)
#define PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A39500)
#define PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A39180)
#define PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A38C80)
#define PROTO_ORDERDELIVERYSHOWNRSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6A38A20)
#define PROTO_ORDERDELIVERYSHOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A39170)
#define PROTO_ORDERDELIVERYSHOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A38F10)
#define PROTO_ORDERDELIVERYSHOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A394D0)
#define PROTO_ORDERDELIVERYSHOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A39350)
#define PROTO_ORDERDELIVERYSHOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A38C20)
#define PROTO_ORDERDELIVERYSHOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A39040)

namespace Proto
{
	inline static constexpr unsigned int OrderDeliveryShownRsp_TypeDefinitionIndex = 32936;

	class OrderDeliveryShownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OrderDeliveryShownRsp_TypeDefinitionIndex)->GetStaticField(0x18DE0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 orderId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OrderDeliveryShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveryShownRsp*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::OrderDeliveryShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveryShownRsp*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::OrderDeliveryShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OrderDeliveryShownRsp*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_GET_PARSER_OFFSET))();
		}

		::Proto::OrderDeliveryShownRsp* Clone()
		{
			return ((::Proto::OrderDeliveryShownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::OrderDeliveryShownRsp* CreateInstance()
		{
			return ((::Proto::OrderDeliveryShownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::OrderDeliveryShownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OrderDeliveryShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::OrderDeliveryShownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveryShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::OrderDeliveryShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveryShownRsp*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
