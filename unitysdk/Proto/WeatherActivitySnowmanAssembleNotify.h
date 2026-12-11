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

#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D1050)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D17A0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D1330)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64D1560)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D0CB0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D1280)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D11F0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D10D0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D13E0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x64D1900)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x64D13D0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D1030)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D0EB0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D1450)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D0D60)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D1200)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D15F0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D1090)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_SET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x64D18F0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x64D0DD0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D1420)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D1060)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D0DE0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D0FE0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64D0DB0)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleNotify_TypeDefinitionIndex = 29869;

	class WeatherActivitySnowmanAssembleNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleNotify_TypeDefinitionIndex)->GetStaticField(0x14CF0, 2);
		}
		::System::UInt64 snowmanGuid_; // 0x20
		::System::UInt32 uid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WeatherActivitySnowmanAssembleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleNotify*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WeatherActivitySnowmanAssembleNotify* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WeatherActivitySnowmanAssembleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleNotify*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowmanAssembleNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowmanAssembleNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowmanAssembleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleNotify*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowmanAssembleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleNotify*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowmanAssembleNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WeatherActivitySnowmanAssembleNotify* Clone()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SnowmanGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_SET_SNOWMANGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_SnowmanGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_SNOWMANGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
