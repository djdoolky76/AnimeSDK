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

#define HYGPROTOTOOL_SETOVERRIDEWEATHER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A96DB0)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A96A80)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A97850)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_CLONE_OFFSET UNITYSDK_OFFSET(0x6A96E60)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A96870)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A97290)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A96820)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_CLEAROVERRIDEWEATHER_OFFSET UNITYSDK_OFFSET(0x6A96730)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A96C90)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_FORCECLEAR_OFFSET UNITYSDK_OFFSET(0x6A97840)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_LASTSECONDS_OFFSET UNITYSDK_OFFSET(0x6A97490)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A97800)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_WEATHERMODEID_OFFSET UNITYSDK_OFFSET(0x6A96830)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A97E30)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A970C0)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A96FA0)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A969A0)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A97B30)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A974A0)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A97990)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_CLEAROVERRIDEWEATHER_OFFSET UNITYSDK_OFFSET(0x6A97A70)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_FORCECLEAR_OFFSET UNITYSDK_OFFSET(0x6A97E20)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_LASTSECONDS_OFFSET UNITYSDK_OFFSET(0x6A97E10)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_WEATHERMODEID_OFFSET UNITYSDK_OFFSET(0x6A96740)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A97A80)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A97C90)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A96750)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A96C30)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0x6A96840)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A96860)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetOverrideWeather_TypeDefinitionIndex = 33178;

	class SetOverrideWeather : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetOverrideWeather_TypeDefinitionIndex)->GetStaticField(0x15F88, 2);
		}
		::System::UInt32 weatherModeId_; // 0x20
		::System::UInt32 lastSeconds_; // 0x24
		::System::Boolean forceClear_; // 0x28
		::System::Boolean clearOverrideWeather_; // 0x29

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SetOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_ClearOverrideWeather()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_CLEAROVERRIDEWEATHER_OFFSET))(this);
		}

		::System::Void set_WeatherModeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_WEATHERMODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SetOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_WeatherModeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_WEATHERMODEID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::SetOverrideWeather* CreateInstance()
		{
			return ((::HYGProtoTool::SetOverrideWeather*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetOverrideWeather*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetOverrideWeather*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SetOverrideWeather* Clone()
		{
			return ((::HYGProtoTool::SetOverrideWeather*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SetOverrideWeather*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetOverrideWeather*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LastSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_LASTSECONDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_ForceClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_GET_FORCECLEAR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ClearOverrideWeather(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_CLEAROVERRIDEWEATHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_LASTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ForceClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_SET_FORCECLEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetOverrideWeather* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetOverrideWeather*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
