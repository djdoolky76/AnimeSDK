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

#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6733690)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6733A80)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6733930)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6733770)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6733880)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67335B0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67339C0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67330B0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67331D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_SUNRISEHOUR_OFFSET UNITYSDK_OFFSET(0x6733210)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_SUNSETHOUR_OFFSET UNITYSDK_OFFSET(0x67336A0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6733B80)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6733670)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67334A0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6733720)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6733800)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6733220)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6733A40)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_SET_SUNRISEHOUR_OFFSET UNITYSDK_OFFSET(0x6733A00)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_SET_SUNSETHOUR_OFFSET UNITYSDK_OFFSET(0x6733660)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6733A10)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67339D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67333D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6733700)
#define PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67336B0)

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeAdjustReq_TypeDefinitionIndex = 31329;

	class WorldEnvLightTimeAdjustReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldEnvLightTimeAdjustReq_TypeDefinitionIndex)->GetStaticField(0x16840, 2);
		}
		::System::UInt32 sunriseHour_; // 0x20
		::System::UInt32 sunsetHour_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldEnvLightTimeAdjustReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SunriseHour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_SUNRISEHOUR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldEnvLightTimeAdjustReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SunsetHour(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_SET_SUNSETHOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldEnvLightTimeAdjustReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SunsetHour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_GET_SUNSETHOUR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldEnvLightTimeAdjustReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldEnvLightTimeAdjustReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldEnvLightTimeAdjustReq* Clone()
		{
			return ((::Proto::WorldEnvLightTimeAdjustReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldEnvLightTimeAdjustReq* CreateInstance()
		{
			return ((::Proto::WorldEnvLightTimeAdjustReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::WorldEnvLightTimeAdjustReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldEnvLightTimeAdjustReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SunriseHour(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_SET_SUNRISEHOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
