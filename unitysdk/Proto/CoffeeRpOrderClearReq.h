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

#define PROTO_COFFEERPORDERCLEARREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CF4280)
#define PROTO_COFFEERPORDERCLEARREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CF3A20)
#define PROTO_COFFEERPORDERCLEARREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CF3BC0)
#define PROTO_COFFEERPORDERCLEARREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CF4080)
#define PROTO_COFFEERPORDERCLEARREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CF3900)
#define PROTO_COFFEERPORDERCLEARREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CF3D50)
#define PROTO_COFFEERPORDERCLEARREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF4070)
#define PROTO_COFFEERPORDERCLEARREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF37E0)
#define PROTO_COFFEERPORDERCLEARREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7CF3AA0)
#define PROTO_COFFEERPORDERCLEARREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CF41A0)
#define PROTO_COFFEERPORDERCLEARREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CF3FF0)
#define PROTO_COFFEERPORDERCLEARREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF3DF0)
#define PROTO_COFFEERPORDERCLEARREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CF3C50)
#define PROTO_COFFEERPORDERCLEARREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CF39B0)
#define PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF41F0)
#define PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CF3AB0)
#define PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF37A0)
#define PROTO_COFFEERPORDERCLEARREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7CF41E0)
#define PROTO_COFFEERPORDERCLEARREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CF4000)
#define PROTO_COFFEERPORDERCLEARREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CF4250)
#define PROTO_COFFEERPORDERCLEARREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CF3F20)
#define PROTO_COFFEERPORDERCLEARREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CF3A00)
#define PROTO_COFFEERPORDERCLEARREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CF4030)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderClearReq_TypeDefinitionIndex = 38759;

	class CoffeeRpOrderClearReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderClearReq_TypeDefinitionIndex)->GetStaticField(0x1D880, 2);
		}
		::System::UInt32 orderId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpOrderClearReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::CoffeeRpOrderClearReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderClearReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderClearReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpOrderClearReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderClearReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderClearReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpOrderClearReq* Clone()
		{
			return ((::Proto::CoffeeRpOrderClearReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderClearReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderClearReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderClearReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
