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

#define PROTO_WORLDENVLIGHTTIMEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8171310)
#define PROTO_WORLDENVLIGHTTIMEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8171900)
#define PROTO_WORLDENVLIGHTTIMEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8170F00)
#define PROTO_WORLDENVLIGHTTIMEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x81714E0)
#define PROTO_WORLDENVLIGHTTIMEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8171570)
#define PROTO_WORLDENVLIGHTTIMEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8171430)
#define PROTO_WORLDENVLIGHTTIMEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x81716A0)
#define PROTO_WORLDENVLIGHTTIMEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8170DE0)
#define PROTO_WORLDENVLIGHTTIMEINFO_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x8171A20)
#define PROTO_WORLDENVLIGHTTIMEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8171140)
#define PROTO_WORLDENVLIGHTTIMEINFO_GET_SUNRISEHOUR_OFFSET UNITYSDK_OFFSET(0x8171190)
#define PROTO_WORLDENVLIGHTTIMEINFO_GET_SUNSETHOUR_OFFSET UNITYSDK_OFFSET(0x8171180)
#define PROTO_WORLDENVLIGHTTIMEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8171A30)
#define PROTO_WORLDENVLIGHTTIMEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81711B0)
#define PROTO_WORLDENVLIGHTTIMEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8171320)
#define PROTO_WORLDENVLIGHTTIMEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8171620)
#define PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8170FD0)
#define PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81716D0)
#define PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8170F90)
#define PROTO_WORLDENVLIGHTTIMEINFO_SET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x81716C0)
#define PROTO_WORLDENVLIGHTTIMEINFO_SET_SUNRISEHOUR_OFFSET UNITYSDK_OFFSET(0x81716B0)
#define PROTO_WORLDENVLIGHTTIMEINFO_SET_SUNSETHOUR_OFFSET UNITYSDK_OFFSET(0x81711A0)
#define PROTO_WORLDENVLIGHTTIMEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8171670)
#define PROTO_WORLDENVLIGHTTIMEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x81712E0)
#define PROTO_WORLDENVLIGHTTIMEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8171070)
#define PROTO_WORLDENVLIGHTTIMEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8170DC0)
#define PROTO_WORLDENVLIGHTTIMEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8170D70)

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeInfo_TypeDefinitionIndex = 27945;

	class WorldEnvLightTimeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldEnvLightTimeInfo_TypeDefinitionIndex)->GetStaticField(0x20770, 2);
		}
		::System::Boolean isDefault_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 sunriseHour_; // 0x24
		::System::UInt32 sunsetHour_; // 0x28

		::System::Void _ctor(::Proto::WorldEnvLightTimeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SunsetHour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_GET_SUNSETHOUR_OFFSET))(this);
		}

		::System::UInt32 get_SunriseHour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_GET_SUNRISEHOUR_OFFSET))(this);
		}

		::System::Void set_SunsetHour(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_SET_SUNSETHOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldEnvLightTimeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldEnvLightTimeInfo* Clone()
		{
			return ((::Proto::WorldEnvLightTimeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldEnvLightTimeInfo* CreateInstance()
		{
			return ((::Proto::WorldEnvLightTimeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldEnvLightTimeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SunriseHour(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_SET_SUNRISEHOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_SET_ISDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldEnvLightTimeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldEnvLightTimeInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_GET_ISDEFAULT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldEnvLightTimeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::WorldEnvLightTimeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
