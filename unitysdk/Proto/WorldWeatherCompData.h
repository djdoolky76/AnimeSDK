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

#define PROTO_WORLDWEATHERCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x752C4D0)
#define PROTO_WORLDWEATHERCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x752D440)
#define PROTO_WORLDWEATHERCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x752CF90)
#define PROTO_WORLDWEATHERCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x752D0F0)
#define PROTO_WORLDWEATHERCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752D280)
#define PROTO_WORLDWEATHERCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x752CB30)
#define PROTO_WORLDWEATHERCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x752CD20)
#define PROTO_WORLDWEATHERCOMPDATA_GET_CURRWEATHERID_OFFSET UNITYSDK_OFFSET(0x752CE60)
#define PROTO_WORLDWEATHERCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752CE70)
#define PROTO_WORLDWEATHERCOMPDATA_GET_FORECASTWEATHERIDLIST_OFFSET UNITYSDK_OFFSET(0x752CE50)
#define PROTO_WORLDWEATHERCOMPDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x752CD30)
#define PROTO_WORLDWEATHERCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x752C640)
#define PROTO_WORLDWEATHERCOMPDATA_GET_PREVWEATHERID_OFFSET UNITYSDK_OFFSET(0x752D430)
#define PROTO_WORLDWEATHERCOMPDATA_GET_TODAYWEATHERDETAIL_OFFSET UNITYSDK_OFFSET(0x752C410)
#define PROTO_WORLDWEATHERCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x752CD40)
#define PROTO_WORLDWEATHERCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x752C4E0)
#define PROTO_WORLDWEATHERCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x752CAE0)
#define PROTO_WORLDWEATHERCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752D230)
#define PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x752C670)
#define PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x752C7E0)
#define PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752D340)
#define PROTO_WORLDWEATHERCOMPDATA_SET_CURRWEATHERID_OFFSET UNITYSDK_OFFSET(0x752D330)
#define PROTO_WORLDWEATHERCOMPDATA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x752D270)
#define PROTO_WORLDWEATHERCOMPDATA_SET_PREVWEATHERID_OFFSET UNITYSDK_OFFSET(0x752C420)
#define PROTO_WORLDWEATHERCOMPDATA_SET_TODAYWEATHERDETAIL_OFFSET UNITYSDK_OFFSET(0x752C7D0)
#define PROTO_WORLDWEATHERCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x752C610)
#define PROTO_WORLDWEATHERCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x752C4A0)
#define PROTO_WORLDWEATHERCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x752D370)
#define PROTO_WORLDWEATHERCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x752D140)
#define PROTO_WORLDWEATHERCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x752C430)

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherCompData_TypeDefinitionIndex = 37963;

	class WorldWeatherCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherCompData_TypeDefinitionIndex)->GetStaticField(0x1E978, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_forecastWeatherIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherCompData_TypeDefinitionIndex)->GetStaticField(0x1E980, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* forecastWeatherIdList_; // 0x20
		::Proto::WeatherDetailData* todayWeatherDetail_; // 0x28
		::System::UInt32 currWeatherId_; // 0x30
		::System::Boolean isLocked_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 prevWeatherId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA__CCTOR_OFFSET))();
		}

		::Proto::WeatherDetailData* get_TodayWeatherDetail()
		{
			return ((::Proto::WeatherDetailData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_TODAYWEATHERDETAIL_OFFSET))(this);
		}

		::System::Void set_PrevWeatherId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_SET_PREVWEATHERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TodayWeatherDetail(::Proto::WeatherDetailData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_SET_TODAYWEATHERDETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldWeatherCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::WorldWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ForecastWeatherIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_FORECASTWEATHERIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_CurrWeatherId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_CURRWEATHERID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldWeatherCompData* Clone()
		{
			return ((::Proto::WorldWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldWeatherCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldWeatherCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldWeatherCompData* CreateInstance()
		{
			return ((::Proto::WorldWeatherCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CurrWeatherId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_SET_CURRWEATHERID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_PrevWeatherId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_GET_PREVWEATHERID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
