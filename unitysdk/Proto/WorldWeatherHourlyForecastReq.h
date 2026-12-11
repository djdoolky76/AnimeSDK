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

#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x725F090)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x725F2B0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x725EC40)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x725ECD0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725F370)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x725EBA0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x725F0A0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x725F110)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725EF70)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x725F330)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x725F130)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x725F120)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x725EDF0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725F420)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x725F0B0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x725EA80)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725EF30)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_SET_DAYS_OFFSET UNITYSDK_OFFSET(0x725EB90)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x725F280)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x725F470)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x725E9B0)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x725F260)
#define PROTO_WORLDWEATHERHOURLYFORECASTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x725EEF0)

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherHourlyForecastReq_TypeDefinitionIndex = 36735;

	class WorldWeatherHourlyForecastReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherHourlyForecastReq_TypeDefinitionIndex)->GetStaticField(0x1D510, 2);
		}
		::System::UInt32 days_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldWeatherHourlyForecastReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Days(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldWeatherHourlyForecastReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldWeatherHourlyForecastReq* Clone()
		{
			return ((::Proto::WorldWeatherHourlyForecastReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldWeatherHourlyForecastReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Days()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_DAYS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldWeatherHourlyForecastReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldWeatherHourlyForecastReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::WorldWeatherHourlyForecastReq* CreateInstance()
		{
			return ((::Proto::WorldWeatherHourlyForecastReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldWeatherHourlyForecastReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldWeatherHourlyForecastReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
