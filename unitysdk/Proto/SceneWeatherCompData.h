#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeatherDetailData; }
namespace System { class String; }

#define PROTO_SCENEWEATHERCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C28980)
#define PROTO_SCENEWEATHERCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C28E80)
#define PROTO_SCENEWEATHERCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C28840)
#define PROTO_SCENEWEATHERCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C28DC0)
#define PROTO_SCENEWEATHERCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C28A60)
#define PROTO_SCENEWEATHERCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C286C0)
#define PROTO_SCENEWEATHERCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C28A50)
#define PROTO_SCENEWEATHERCOMPDATA_GET_CURRWEATHERID_OFFSET UNITYSDK_OFFSET(0x7C291D0)
#define PROTO_SCENEWEATHERCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C28F70)
#define PROTO_SCENEWEATHERCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C28B30)
#define PROTO_SCENEWEATHERCOMPDATA_GET_WEATHERDETAIL_OFFSET UNITYSDK_OFFSET(0x7C28B60)
#define PROTO_SCENEWEATHERCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C29360)
#define PROTO_SCENEWEATHERCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C290A0)
#define PROTO_SCENEWEATHERCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C28C00)
#define PROTO_SCENEWEATHERCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C28AD0)
#define PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C28990)
#define PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C291E0)
#define PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C28F40)
#define PROTO_SCENEWEATHERCOMPDATA_SET_CURRWEATHERID_OFFSET UNITYSDK_OFFSET(0x7C29350)
#define PROTO_SCENEWEATHERCOMPDATA_SET_WEATHERDETAIL_OFFSET UNITYSDK_OFFSET(0x7C29090)
#define PROTO_SCENEWEATHERCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C29440)
#define PROTO_SCENEWEATHERCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C28950)
#define PROTO_SCENEWEATHERCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C29470)
#define PROTO_SCENEWEATHERCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C28B10)
#define PROTO_SCENEWEATHERCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C28B70)

namespace Proto
{
	inline static constexpr unsigned int SceneWeatherCompData_TypeDefinitionIndex = 38317;

	class SceneWeatherCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneWeatherCompData_TypeDefinitionIndex)->GetStaticField(0x19A10, 2);
		}
		::Proto::WeatherDetailData* weatherDetail_; // 0x20
		::System::UInt32 currWeatherId_; // 0x28

		::System::Void _ctor(::Proto::SceneWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneWeatherCompData* CreateInstance()
		{
			return ((::Proto::SceneWeatherCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_GET_PARSER_OFFSET))();
		}

		::Proto::WeatherDetailData* get_WeatherDetail()
		{
			return ((::Proto::WeatherDetailData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_GET_WEATHERDETAIL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneWeatherCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneWeatherCompData* Clone()
		{
			return ((::Proto::SceneWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WeatherDetail(::Proto::WeatherDetailData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_SET_WEATHERDETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CurrWeatherId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_GET_CURRWEATHERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneWeatherCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneWeatherCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurrWeatherId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_SET_CURRWEATHERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneWeatherCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEWEATHERCOMPDATA_TOSTRING_OFFSET))(this);
		}
	};
}
