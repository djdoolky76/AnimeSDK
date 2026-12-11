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

#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E286D0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E288E0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E27FD0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E28850)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E283D0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E27D90)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E27B40)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DAYDETAILLIST_OFFSET UNITYSDK_OFFSET(0x7E28B70)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DAYSTARTSEC_OFFSET UNITYSDK_OFFSET(0x7E27A50)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E27B60)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x7E282A0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E28E80)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E282B0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E28130)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E27AB0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E28630)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E27A60)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E27C80)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E28B80)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E28260)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_DAYSTARTSEC_OFFSET UNITYSDK_OFFSET(0x7E28840)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x7E286E0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E27B50)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E28B40)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E286A0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E282C0)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E28560)
#define PROTO_LITTLEPLANETFRIENDWEATHERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E286F0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetFriendWeatherData_TypeDefinitionIndex = 39461;

	class LittlePlanetFriendWeatherData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetFriendWeatherData_TypeDefinitionIndex)->GetStaticField(0x18D50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeatherDetailData*>** StaticGet__repeated_dayDetailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeatherDetailData*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetFriendWeatherData_TypeDefinitionIndex)->GetStaticField(0x18D58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>* dayDetailList_; // 0x20
		::System::Int64 dayStartSec_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 friendUid_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LittlePlanetFriendWeatherData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_DayStartSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DAYSTARTSEC_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetFriendWeatherData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetFriendWeatherData*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::LittlePlanetFriendWeatherData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetFriendWeatherData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetFriendWeatherData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_FriendUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_FRIENDUID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::LittlePlanetFriendWeatherData* CreateInstance()
		{
			return ((::Proto::LittlePlanetFriendWeatherData*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::LittlePlanetFriendWeatherData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FriendUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_FRIENDUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_DayStartSec(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_SET_DAYSTARTSEC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LittlePlanetFriendWeatherData* Clone()
		{
			return ((::Proto::LittlePlanetFriendWeatherData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>* get_DayDetailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherDetailData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_DAYDETAILLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERDATA_GET_PARSER_OFFSET))();
		}
	};
}
