#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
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

#define HYGPROTOTOOL_SCENEWEATHERCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8243AE0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82436F0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x8243540)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x82430C0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8243DA0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8243420)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8244410)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8243C80)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_EXTENDTYPELIST_OFFSET UNITYSDK_OFFSET(0x82443F0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8244420)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WEATHERID_OFFSET UNITYSDK_OFFSET(0x8244600)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x8244460)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WINDFORCE_OFFSET UNITYSDK_OFFSET(0x8244470)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8244170)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8244030)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82431D0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8242FE0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8244990)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8244610)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8243BA0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WEATHERID_OFFSET UNITYSDK_OFFSET(0x8244400)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x8243B90)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WINDFORCE_OFFSET UNITYSDK_OFFSET(0x8243410)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8244340)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x8243960)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8244480)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82432F0)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8243F80)
#define HYGPROTOTOOL_SCENEWEATHERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8244B50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneWeatherConfig_TypeDefinitionIndex = 28426;

	class SceneWeatherConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneWeatherConfig_TypeDefinitionIndex)->GetStaticField(0x11178, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeatherExtendType>** StaticGet__repeated_extendTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeatherExtendType>**)Il2CppClass::FromTypeDefinitionIndex(SceneWeatherConfig_TypeDefinitionIndex)->GetStaticField(0x11180, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>* extendTypeList_; // 0x20
		::System::UInt32 windDirection_; // 0x28
		::System::UInt32 windForce_; // 0x2C
		::System::UInt32 weatherId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneWeatherConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneWeatherConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneWeatherConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::SceneWeatherConfig* Clone()
		{
			return ((::HYGProtoTool::SceneWeatherConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void set_WindForce(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WINDFORCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::SceneWeatherConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WindDirection(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WINDDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::SceneWeatherConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneWeatherConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneWeatherConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>* get_ExtendTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherExtendType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_EXTENDTYPELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WeatherId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_SET_WEATHERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneWeatherConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_WindDirection()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WINDDIRECTION_OFFSET))(this);
		}

		::System::UInt32 get_WindForce()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WINDFORCE_OFFSET))(this);
		}

		::System::UInt32 get_WeatherId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_GET_WEATHERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneWeatherConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEWEATHERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
