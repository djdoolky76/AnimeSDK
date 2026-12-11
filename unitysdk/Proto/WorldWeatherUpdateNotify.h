#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldWeatherCompData; }
namespace System { class String; }

#define PROTO_WORLDWEATHERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3C500)
#define PROTO_WORLDWEATHERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3D2E0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D3C750)
#define PROTO_WORLDWEATHERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3C860)
#define PROTO_WORLDWEATHERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3D1C0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D3C5D0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3D0A0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3CF00)
#define PROTO_WORLDWEATHERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D3D0B0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_GET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0x6D3D280)
#define PROTO_WORLDWEATHERUPDATENOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6D3D290)
#define PROTO_WORLDWEATHERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3D030)
#define PROTO_WORLDWEATHERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3CDD0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D3C950)
#define PROTO_WORLDWEATHERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3CBE0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3C510)
#define PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3CC60)
#define PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3D2A0)
#define PROTO_WORLDWEATHERUPDATENOTIFY_SET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0x6D3D020)
#define PROTO_WORLDWEATHERUPDATENOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6D3D270)
#define PROTO_WORLDWEATHERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D3CC30)
#define PROTO_WORLDWEATHERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D3C4D0)
#define PROTO_WORLDWEATHERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3D0F0)
#define PROTO_WORLDWEATHERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3CB40)
#define PROTO_WORLDWEATHERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3C4B0)

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherUpdateNotify_TypeDefinitionIndex = 34440;

	class WorldWeatherUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldWeatherUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1ABC8, 2);
		}
		::Proto::WorldWeatherCompData* weatherData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldWeatherUpdateNotify* Clone()
		{
			return ((::Proto::WorldWeatherUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldWeatherUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldWeatherUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::WorldWeatherUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WeatherData(::Proto::WorldWeatherCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_SET_WEATHERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WorldWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::WorldWeatherUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::WorldWeatherUpdateNotify* CreateInstance()
		{
			return ((::Proto::WorldWeatherUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldWeatherCompData* get_WeatherData()
		{
			return ((::Proto::WorldWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_GET_WEATHERDATA_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDWEATHERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
