#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WeatherBasicType.h"
#include "unitysdk/Proto/WeatherExtendType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WEATHERPERHOURDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7473790)
#define PROTO_WEATHERPERHOURDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7473A10)
#define PROTO_WEATHERPERHOURDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7473020)
#define PROTO_WEATHERPERHOURDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74735F0)
#define PROTO_WEATHERPERHOURDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74740B0)
#define PROTO_WEATHERPERHOURDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74733C0)
#define PROTO_WEATHERPERHOURDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7473C80)
#define PROTO_WEATHERPERHOURDATA_GET_BASICTYPE_OFFSET UNITYSDK_OFFSET(0x7473C90)
#define PROTO_WEATHERPERHOURDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7473CD0)
#define PROTO_WEATHERPERHOURDATA_GET_EXTENDTYPELIST_OFFSET UNITYSDK_OFFSET(0x7473A00)
#define PROTO_WEATHERPERHOURDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7472EB0)
#define PROTO_WEATHERPERHOURDATA_GET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x74739C0)
#define PROTO_WEATHERPERHOURDATA_GET_WINDSPEEDLEVEL_OFFSET UNITYSDK_OFFSET(0x74740A0)
#define PROTO_WEATHERPERHOURDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7473940)
#define PROTO_WEATHERPERHOURDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7472EF0)
#define PROTO_WEATHERPERHOURDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7473310)
#define PROTO_WEATHERPERHOURDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7473C30)
#define PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7473500)
#define PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7473DA0)
#define PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7473CA0)
#define PROTO_WEATHERPERHOURDATA_SET_BASICTYPE_OFFSET UNITYSDK_OFFSET(0x7473D90)
#define PROTO_WEATHERPERHOURDATA_SET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x7472EE0)
#define PROTO_WEATHERPERHOURDATA_SET_WINDSPEEDLEVEL_OFFSET UNITYSDK_OFFSET(0x7473C70)
#define PROTO_WEATHERPERHOURDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7473760)
#define PROTO_WEATHERPERHOURDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74739D0)
#define PROTO_WEATHERPERHOURDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74731B0)
#define PROTO_WEATHERPERHOURDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7473640)
#define PROTO_WEATHERPERHOURDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7473440)

namespace Proto
{
	inline static constexpr unsigned int WeatherPerHourData_TypeDefinitionIndex = 37551;

	class WeatherPerHourData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeatherExtendType>** StaticGet__repeated_extendTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeatherExtendType>**)Il2CppClass::FromTypeDefinitionIndex(WeatherPerHourData_TypeDefinitionIndex)->GetStaticField(0x179F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherPerHourData_TypeDefinitionIndex)->GetStaticField(0x17A00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>* extendTypeList_; // 0x20
		::System::Int32 windSpeedLevel_; // 0x28
		::System::Int32 windDirection_; // 0x2C
		::Proto::WeatherBasicType basicType_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WeatherPerHourData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherPerHourData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_WindDirection(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_SET_WINDDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::WeatherPerHourData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherPerHourData*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WeatherPerHourData* Clone()
		{
			return ((::Proto::WeatherPerHourData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::WeatherPerHourData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherPerHourData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_WindDirection()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_WINDDIRECTION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>* get_ExtendTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_EXTENDTYPELIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherPerHourData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherPerHourData*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherPerHourData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherPerHourData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WindSpeedLevel(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_SET_WINDSPEEDLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WeatherPerHourData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherPerHourData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WeatherBasicType get_BasicType()
		{
			return ((::Proto::WeatherBasicType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_BASICTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BasicType(::Proto::WeatherBasicType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherBasicType))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_SET_BASICTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_WindSpeedLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_WINDSPEEDLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::WeatherPerHourData* CreateInstance()
		{
			return ((::Proto::WeatherPerHourData*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
