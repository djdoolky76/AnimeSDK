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

#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6900090)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6900150)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CLEAR_OFFSET UNITYSDK_OFFSET(0x68FFB30)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CLONE_OFFSET UNITYSDK_OFFSET(0x68FF760)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69009B0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68FF550)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6900380)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_CLEAROVERRIDEWEATHER_OFFSET UNITYSDK_OFFSET(0x68FF910)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68FFD20)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_FORCECLEAR_OFFSET UNITYSDK_OFFSET(0x69003A0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_LASTSECONDS_OFFSET UNITYSDK_OFFSET(0x6900370)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69003B0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x68FFB10)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_WEATHERMODEID_OFFSET UNITYSDK_OFFSET(0x6900BC0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6900BD0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68FFA20)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68FF430)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68FF920)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68FFE40)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69003F0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68FFFB0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_CLEAROVERRIDEWEATHER_OFFSET UNITYSDK_OFFSET(0x68FFA00)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_FORCECLEAR_OFFSET UNITYSDK_OFFSET(0x6900BB0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_LASTSECONDS_OFFSET UNITYSDK_OFFSET(0x6900140)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x68FFB20)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_WEATHERMODEID_OFFSET UNITYSDK_OFFSET(0x68FFA10)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68FFC70)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6900830)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6900AE0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68FF8B0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0x6900810)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6900390)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetSceneOverrideWeather_TypeDefinitionIndex = 32106;

	class SetSceneOverrideWeather : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetSceneOverrideWeather_TypeDefinitionIndex)->GetStaticField(0x15F90, 2);
		}
		::System::Boolean forceClear_; // 0x20
		::System::Boolean clearOverrideWeather_; // 0x21
		::System::Byte _padding0[0x2];
		::System::UInt32 weatherModeId_; // 0x24
		::System::UInt32 lastSeconds_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SetSceneOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetSceneOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::SetSceneOverrideWeather*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetSceneOverrideWeather*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::SetSceneOverrideWeather* Clone()
		{
			return ((::HYGProtoTool::SetSceneOverrideWeather*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CLONE_OFFSET))(this);
		}

		::System::Boolean get_ClearOverrideWeather()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_CLEAROVERRIDEWEATHER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetSceneOverrideWeather*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetSceneOverrideWeather*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ClearOverrideWeather(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_CLEAROVERRIDEWEATHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WeatherModeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_WEATHERMODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::SetSceneOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetSceneOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetSceneOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetSceneOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_LASTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_LastSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_LASTSECONDS_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SetSceneOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetSceneOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_ForceClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_FORCECLEAR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::SetSceneOverrideWeather* CreateInstance()
		{
			return ((::HYGProtoTool::SetSceneOverrideWeather*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ForceClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_SET_FORCECLEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_WeatherModeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_GET_WEATHERMODEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
