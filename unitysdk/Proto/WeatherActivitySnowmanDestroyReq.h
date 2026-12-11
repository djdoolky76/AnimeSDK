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

#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF3440)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF3540)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF2C60)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF2F20)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF31F0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF2E70)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF3460)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF30D0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF33D0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x6BF2A90)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF32A0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF2CF0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF2D60)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF2BB0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF2C00)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF2AA0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF3090)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_SET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x6BF3450)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF2D10)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF3410)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF3470)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF3040)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF2D40)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanDestroyReq_TypeDefinitionIndex = 33672;

	class WeatherActivitySnowmanDestroyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanDestroyReq_TypeDefinitionIndex)->GetStaticField(0x1A070, 2);
		}
		::System::UInt64 snowmanGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WeatherActivitySnowmanDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_SnowmanGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_SNOWMANGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowmanDestroyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowmanDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::WeatherActivitySnowmanDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowmanDestroyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WeatherActivitySnowmanDestroyReq* Clone()
		{
			return ((::Proto::WeatherActivitySnowmanDestroyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::WeatherActivitySnowmanDestroyReq* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowmanDestroyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowmanDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SnowmanGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_SET_SNOWMANGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowmanDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
