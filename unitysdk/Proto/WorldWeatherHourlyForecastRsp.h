#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeatherDetailData; }
namespace System { class String; }

#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65272A0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65275F0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6527040)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6527F00)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6527CD0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6527AA0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6527EF0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_DAYDETAILLIST_OFFSET UNITYSDK_OFFSET(0x6527E60)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6527740)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65279F0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6527030)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6527E70)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65274C0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6527A30)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6526FE0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65273F0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6527860)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6527700)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6527F90)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6527270)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6527FA0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6526ED0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65272B0)
#define PROTO_WORLDWEATHERHOURLYFORECASTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65271A0)

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherHourlyForecastRsp_TypeDefinitionIndex = 30102;

	class WorldWeatherHourlyForecastRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherHourlyForecastRsp_TypeDefinitionIndex)->GetStaticField(0x152D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeatherDetailData*>** StaticGet__repeated_dayDetailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeatherDetailData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherHourlyForecastRsp_TypeDefinitionIndex)->GetStaticField(0x152D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>* dayDetailList_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldWeatherHourlyForecastRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldWeatherHourlyForecastRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldWeatherHourlyForecastRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldWeatherHourlyForecastRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WorldWeatherHourlyForecastRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldWeatherHourlyForecastRsp* CreateInstance()
		{
			return ((::Proto::WorldWeatherHourlyForecastRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>* get_DayDetailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_GET_DAYDETAILLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldWeatherHourlyForecastRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldWeatherHourlyForecastRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldWeatherHourlyForecastRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldWeatherHourlyForecastRsp* Clone()
		{
			return ((::Proto::WorldWeatherHourlyForecastRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERHOURLYFORECASTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
