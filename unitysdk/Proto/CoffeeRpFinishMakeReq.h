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

#define PROTO_COFFEERPFINISHMAKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7147590)
#define PROTO_COFFEERPFINISHMAKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7147790)
#define PROTO_COFFEERPFINISHMAKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7146E70)
#define PROTO_COFFEERPFINISHMAKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7147400)
#define PROTO_COFFEERPFINISHMAKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71476C0)
#define PROTO_COFFEERPFINISHMAKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7147170)
#define PROTO_COFFEERPFINISHMAKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71475A0)
#define PROTO_COFFEERPFINISHMAKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71472E0)
#define PROTO_COFFEERPFINISHMAKEREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7146F00)
#define PROTO_COFFEERPFINISHMAKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7146E30)
#define PROTO_COFFEERPFINISHMAKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7147770)
#define PROTO_COFFEERPFINISHMAKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7146F40)
#define PROTO_COFFEERPFINISHMAKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7147070)
#define PROTO_COFFEERPFINISHMAKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7147670)
#define PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71475F0)
#define PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7146D20)
#define PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71475B0)
#define PROTO_COFFEERPFINISHMAKEREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x7147780)
#define PROTO_COFFEERPFINISHMAKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7146F10)
#define PROTO_COFFEERPFINISHMAKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7147560)
#define PROTO_COFFEERPFINISHMAKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7147210)
#define PROTO_COFFEERPFINISHMAKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7147650)
#define PROTO_COFFEERPFINISHMAKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7147520)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpFinishMakeReq_TypeDefinitionIndex = 36050;

	class CoffeeRpFinishMakeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpFinishMakeReq_TypeDefinitionIndex)->GetStaticField(0x1C960, 2);
		}
		::System::UInt32 orderId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpFinishMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CoffeeRpFinishMakeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CoffeeRpFinishMakeReq* Clone()
		{
			return ((::Proto::CoffeeRpFinishMakeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpFinishMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpFinishMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpFinishMakeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpFinishMakeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CoffeeRpFinishMakeReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpFinishMakeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpFinishMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpFinishMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
