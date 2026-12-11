#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class SceneWeatherCompData; }
namespace System { class String; }

#define PROTO_SCENEWEATHERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6820A90)
#define PROTO_SCENEWEATHERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6820AA0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6820B30)
#define PROTO_SCENEWEATHERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6821570)
#define PROTO_SCENEWEATHERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6821470)
#define PROTO_SCENEWEATHERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6820E20)
#define PROTO_SCENEWEATHERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6820FF0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6820EC0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6821680)
#define PROTO_SCENEWEATHERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6821040)
#define PROTO_SCENEWEATHERUPDATENOTIFY_GET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0x6820B20)
#define PROTO_SCENEWEATHERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6820CF0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68206B0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6821080)
#define PROTO_SCENEWEATHERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6821520)
#define PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6821180)
#define PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6821350)
#define PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6821000)
#define PROTO_SCENEWEATHERUPDATENOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6820FE0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_SET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0x68216C0)
#define PROTO_SCENEWEATHERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6821690)
#define PROTO_SCENEWEATHERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6820A60)
#define PROTO_SCENEWEATHERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68208C0)
#define PROTO_SCENEWEATHERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6820A40)
#define PROTO_SCENEWEATHERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6820990)

namespace Proto
{
	inline static constexpr unsigned int SceneWeatherUpdateNotify_TypeDefinitionIndex = 26715;

	class SceneWeatherUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneWeatherUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17330, 2);
		}
		::Proto::SceneWeatherCompData* weatherData_; // 0x20
		::Proto::SceneIndex* index_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneWeatherCompData* get_WeatherData()
		{
			return ((::Proto::SceneWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_GET_WEATHERDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneWeatherUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneWeatherUpdateNotify* CreateInstance()
		{
			return ((::Proto::SceneWeatherUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneWeatherUpdateNotify* Clone()
		{
			return ((::Proto::SceneWeatherUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_WeatherData(::Proto::SceneWeatherCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_SET_WEATHERDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneWeatherUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneWeatherUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
