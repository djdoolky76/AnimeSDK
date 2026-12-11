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

#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6577D90)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65783A0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65785D0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6578100)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6578730)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6577F30)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65787E0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6577FE0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6577DA0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_SNOWDRIFTGUID_OFFSET UNITYSDK_OFFSET(0x6577E10)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6578470)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6578270)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6577E20)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65786E0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6578660)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65784C0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65788D0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_SET_SNOWDRIFTGUID_OFFSET UNITYSDK_OFFSET(0x65788C0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6578490)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6577DE0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65787F0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6578220)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65786C0)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowdriftInteractReq_TypeDefinitionIndex = 30299;

	class WeatherActivitySnowdriftInteractReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowdriftInteractReq_TypeDefinitionIndex)->GetStaticField(0x15770, 2);
		}
		::System::UInt64 snowdriftGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WeatherActivitySnowdriftInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SnowdriftGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_SNOWDRIFTGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowdriftInteractReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WeatherActivitySnowdriftInteractReq* Clone()
		{
			return ((::Proto::WeatherActivitySnowdriftInteractReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WeatherActivitySnowdriftInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowdriftInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowdriftInteractReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowdriftInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WeatherActivitySnowdriftInteractReq* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowdriftInteractReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowdriftInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SnowdriftGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_SET_SNOWDRIFTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
