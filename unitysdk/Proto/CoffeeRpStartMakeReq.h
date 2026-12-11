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

#define PROTO_COFFEERPSTARTMAKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x671ED90)
#define PROTO_COFFEERPSTARTMAKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x671F510)
#define PROTO_COFFEERPSTARTMAKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x671F090)
#define PROTO_COFFEERPSTARTMAKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x671F2B0)
#define PROTO_COFFEERPSTARTMAKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671EDA0)
#define PROTO_COFFEERPSTARTMAKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x671EFD0)
#define PROTO_COFFEERPSTARTMAKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x671EFC0)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_COFFEEMACHINEGUID_OFFSET UNITYSDK_OFFSET(0x671F3B0)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x671F8C0)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x671F130)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x671F3D0)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x671EF80)
#define PROTO_COFFEERPSTARTMAKEREQ_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x671F2A0)
#define PROTO_COFFEERPSTARTMAKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x671F3E0)
#define PROTO_COFFEERPSTARTMAKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x671F140)
#define PROTO_COFFEERPSTARTMAKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x671F180)
#define PROTO_COFFEERPSTARTMAKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671EE50)
#define PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x671EED0)
#define PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x671EA50)
#define PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x671F880)
#define PROTO_COFFEERPSTARTMAKEREQ_SET_COFFEEMACHINEGUID_OFFSET UNITYSDK_OFFSET(0x671EEC0)
#define PROTO_COFFEERPSTARTMAKEREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x671FA10)
#define PROTO_COFFEERPSTARTMAKEREQ_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x671FA50)
#define PROTO_COFFEERPSTARTMAKEREQ_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x671F3C0)
#define PROTO_COFFEERPSTARTMAKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x671F9E0)
#define PROTO_COFFEERPSTARTMAKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x671FA20)
#define PROTO_COFFEERPSTARTMAKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x671F7B0)
#define PROTO_COFFEERPSTARTMAKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x671F350)
#define PROTO_COFFEERPSTARTMAKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x671EEA0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpStartMakeReq_TypeDefinitionIndex = 31276;

	class CoffeeRpStartMakeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpStartMakeReq_TypeDefinitionIndex)->GetStaticField(0x165B0, 2);
		}
		::System::UInt64 coffeeMachineGuid_; // 0x20
		::System::UInt64 ownerGuid_; // 0x28
		::System::UInt32 orderId_; // 0x30
		::System::UInt32 planeId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoffeeRpStartMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpStartMakeReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpStartMakeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CoffeeMachineGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_SET_COFFEEMACHINEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpStartMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpStartMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpStartMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpStartMakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpStartMakeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_PLANEID_OFFSET))(this);
		}

		::Proto::CoffeeRpStartMakeReq* Clone()
		{
			return ((::Proto::CoffeeRpStartMakeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_CoffeeMachineGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_COFFEEMACHINEGUID_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpStartMakeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpStartMakeReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
