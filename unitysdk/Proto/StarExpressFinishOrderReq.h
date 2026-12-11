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

#define PROTO_STAREXPRESSFINISHORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67CB1E0)
#define PROTO_STAREXPRESSFINISHORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67CB060)
#define PROTO_STAREXPRESSFINISHORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67CACD0)
#define PROTO_STAREXPRESSFINISHORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67CA7C0)
#define PROTO_STAREXPRESSFINISHORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CB130)
#define PROTO_STAREXPRESSFINISHORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67CAE50)
#define PROTO_STAREXPRESSFINISHORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67CAF00)
#define PROTO_STAREXPRESSFINISHORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CA6A0)
#define PROTO_STAREXPRESSFINISHORDERREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x67CB020)
#define PROTO_STAREXPRESSFINISHORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67CADB0)
#define PROTO_STAREXPRESSFINISHORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67CAD90)
#define PROTO_STAREXPRESSFINISHORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CAA90)
#define PROTO_STAREXPRESSFINISHORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67CA8E0)
#define PROTO_STAREXPRESSFINISHORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CAA40)
#define PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CADF0)
#define PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67CABC0)
#define PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CAFE0)
#define PROTO_STAREXPRESSFINISHORDERREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x67CB030)
#define PROTO_STAREXPRESSFINISHORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67CAD60)
#define PROTO_STAREXPRESSFINISHORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67CB1F0)
#define PROTO_STAREXPRESSFINISHORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67CAF10)
#define PROTO_STAREXPRESSFINISHORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67CB040)
#define PROTO_STAREXPRESSFINISHORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67CA9F0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressFinishOrderReq_TypeDefinitionIndex = 26538;

	class StarExpressFinishOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressFinishOrderReq_TypeDefinitionIndex)->GetStaticField(0x171F8, 2);
		}
		::System::UInt64 orderId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarExpressFinishOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StarExpressFinishOrderReq* Clone()
		{
			return ((::Proto::StarExpressFinishOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressFinishOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressFinishOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressFinishOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StarExpressFinishOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StarExpressFinishOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressFinishOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_OrderId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressFinishOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarExpressFinishOrderReq* CreateInstance()
		{
			return ((::Proto::StarExpressFinishOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
