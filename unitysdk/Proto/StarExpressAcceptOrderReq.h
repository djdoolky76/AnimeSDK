#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressOrderType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STAREXPRESSACCEPTORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8122190)
#define PROTO_STAREXPRESSACCEPTORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8121CA0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81218A0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8121F60)
#define PROTO_STAREXPRESSACCEPTORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81221A0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81217F0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81223F0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8121A10)
#define PROTO_STAREXPRESSACCEPTORDERREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x8122180)
#define PROTO_STAREXPRESSACCEPTORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8122400)
#define PROTO_STAREXPRESSACCEPTORDERREQ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x8122380)
#define PROTO_STAREXPRESSACCEPTORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8122250)
#define PROTO_STAREXPRESSACCEPTORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8121990)
#define PROTO_STAREXPRESSACCEPTORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8121FF0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8121940)
#define PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8122100)
#define PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8121B30)
#define PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81219D0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x81219C0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x81219B0)
#define PROTO_STAREXPRESSACCEPTORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8122390)
#define PROTO_STAREXPRESSACCEPTORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81223C0)
#define PROTO_STAREXPRESSACCEPTORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8121E90)
#define PROTO_STAREXPRESSACCEPTORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8121E70)
#define PROTO_STAREXPRESSACCEPTORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8121E20)

namespace Proto
{
	inline static constexpr unsigned int StarExpressAcceptOrderReq_TypeDefinitionIndex = 27736;

	class StarExpressAcceptOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressAcceptOrderReq_TypeDefinitionIndex)->GetStaticField(0x1FF98, 2);
		}
		::Proto::StarExpressOrderType type_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 orderId_; // 0x28

		::System::Void _ctor(::Proto::StarExpressAcceptOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressAcceptOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressAcceptOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressAcceptOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StarExpressAcceptOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Type(::Proto::StarExpressOrderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressOrderType))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OrderId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StarExpressAcceptOrderReq* Clone()
		{
			return ((::Proto::StarExpressAcceptOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_OrderId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarExpressAcceptOrderReq* CreateInstance()
		{
			return ((::Proto::StarExpressAcceptOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarExpressOrderType get_Type()
		{
			return ((::Proto::StarExpressOrderType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarExpressAcceptOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressAcceptOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarExpressAcceptOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
