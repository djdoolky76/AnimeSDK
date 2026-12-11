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

#define PROTO_COFFEERPSTARTMAKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA56D0)
#define PROTO_COFFEERPSTARTMAKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA6450)
#define PROTO_COFFEERPSTARTMAKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA5860)
#define PROTO_COFFEERPSTARTMAKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA69C0)
#define PROTO_COFFEERPSTARTMAKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA68C0)
#define PROTO_COFFEERPSTARTMAKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA5790)
#define PROTO_COFFEERPSTARTMAKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA5780)
#define PROTO_COFFEERPSTARTMAKERSP_GET_COFFEEGUID_OFFSET UNITYSDK_OFFSET(0x6BA59E0)
#define PROTO_COFFEERPSTARTMAKERSP_GET_COFFEEMACHINEGUID_OFFSET UNITYSDK_OFFSET(0x6BA5720)
#define PROTO_COFFEERPSTARTMAKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA5DB0)
#define PROTO_COFFEERPSTARTMAKERSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6BA5A00)
#define PROTO_COFFEERPSTARTMAKERSP_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6BA5700)
#define PROTO_COFFEERPSTARTMAKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA5740)
#define PROTO_COFFEERPSTARTMAKERSP_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x6BA5710)
#define PROTO_COFFEERPSTARTMAKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BA59D0)
#define PROTO_COFFEERPSTARTMAKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA5C80)
#define PROTO_COFFEERPSTARTMAKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA5A10)
#define PROTO_COFFEERPSTARTMAKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA5A70)
#define PROTO_COFFEERPSTARTMAKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA6970)
#define PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA5BA0)
#define PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA5F30)
#define PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA6410)
#define PROTO_COFFEERPSTARTMAKERSP_SET_COFFEEGUID_OFFSET UNITYSDK_OFFSET(0x6BA5ED0)
#define PROTO_COFFEERPSTARTMAKERSP_SET_COFFEEMACHINEGUID_OFFSET UNITYSDK_OFFSET(0x6BA5730)
#define PROTO_COFFEERPSTARTMAKERSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6BA5A60)
#define PROTO_COFFEERPSTARTMAKERSP_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6BA5EE0)
#define PROTO_COFFEERPSTARTMAKERSP_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x6BA5F20)
#define PROTO_COFFEERPSTARTMAKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BA59F0)
#define PROTO_COFFEERPSTARTMAKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA5EF0)
#define PROTO_COFFEERPSTARTMAKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA56A0)
#define PROTO_COFFEERPSTARTMAKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA5900)
#define PROTO_COFFEERPSTARTMAKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA6850)
#define PROTO_COFFEERPSTARTMAKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA56E0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpStartMakeRsp_TypeDefinitionIndex = 33496;

	class CoffeeRpStartMakeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpStartMakeRsp_TypeDefinitionIndex)->GetStaticField(0x19628, 2);
		}
		::System::UInt64 coffeeGuid_; // 0x20
		::System::UInt64 coffeeMachineGuid_; // 0x28
		::System::UInt64 ownerGuid_; // 0x30
		::System::UInt32 orderId_; // 0x38
		::System::UInt32 planeId_; // 0x3C
		::System::Int32 retcode_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoffeeRpStartMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_OWNERGUID_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_PLANEID_OFFSET))(this);
		}

		::System::UInt64 get_CoffeeMachineGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_COFFEEMACHINEGUID_OFFSET))(this);
		}

		::System::Void set_CoffeeMachineGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_COFFEEMACHINEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpStartMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpStartMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt64 get_CoffeeGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_COFFEEGUID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpStartMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoffeeRpStartMakeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStartMakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CoffeeGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_COFFEEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpStartMakeRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpStartMakeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpStartMakeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpStartMakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CoffeeRpStartMakeRsp* Clone()
		{
			return ((::Proto::CoffeeRpStartMakeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTARTMAKERSP_CLONE_OFFSET))(this);
		}
	};
}
