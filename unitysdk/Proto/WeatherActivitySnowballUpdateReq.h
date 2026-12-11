#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WeatherActivitySnowballDestroyReason.h"
#include "unitysdk/Proto/WeatherActivitySnowballOpType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x673E490)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x673E200)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x673DEB0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x673E710)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x673DC30)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x673DD00)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x673DC20)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x673E0E0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x673DC10)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x673D450)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x673DB10)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_OP_OFFSET UNITYSDK_OFFSET(0x673DB20)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x673DB40)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x673DB30)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x673E650)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x673E510)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x673D9F0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x673E4A0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x673DBC0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x673D460)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x673D660)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x673E0A0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x673DBB0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x673E7A0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x673D650)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_OP_OFFSET UNITYSDK_OFFSET(0x673D440)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x673E640)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x673D640)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x673DB80)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x673E460)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x673DFD0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x673E660)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x673DCE0)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowballUpdateReq_TypeDefinitionIndex = 31349;

	class WeatherActivitySnowballUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowballUpdateReq_TypeDefinitionIndex)->GetStaticField(0x16DD8, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::Proto::WeatherActivitySnowballOpType op_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 snowballGuid_; // 0x30
		::System::Boolean isLargeSnowball_; // 0x38
		::System::Byte _padding1[0x3];
		::Proto::WeatherActivitySnowballDestroyReason reason_; // 0x3C
		::System::Double diameter_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WeatherActivitySnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Op(::Proto::WeatherActivitySnowballOpType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballOpType))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_OP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLargeSnowball()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_ISLARGESNOWBALL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_SNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::WeatherActivitySnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_LOCATION_OFFSET))(this);
		}

		::Proto::WeatherActivitySnowballOpType get_Op()
		{
			return ((::Proto::WeatherActivitySnowballOpType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_OP_OFFSET))(this);
		}

		::Proto::WeatherActivitySnowballDestroyReason get_Reason()
		{
			return ((::Proto::WeatherActivitySnowballDestroyReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Diameter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_DIAMETER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowballUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowballUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Double get_Diameter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_DIAMETER_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WeatherActivitySnowballUpdateReq* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowballUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowballUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Reason(::Proto::WeatherActivitySnowballDestroyReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballDestroyReason))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_SNOWBALLGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WeatherActivitySnowballUpdateReq* Clone()
		{
			return ((::Proto::WeatherActivitySnowballUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsLargeSnowball(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATEREQ_SET_ISLARGESNOWBALL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
