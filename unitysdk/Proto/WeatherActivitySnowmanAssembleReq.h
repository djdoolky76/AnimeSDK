#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SnowmanHeadOffsetType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFAA20)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BFB400)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BFB110)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFAB70)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFB2B0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BFAF50)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BFB270)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_BODYSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x7BFB3F0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFAD10)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_HEADOFFSET_OFFSET UNITYSDK_OFFSET(0x7BFAA10)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_HEADSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x7BFB3E0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BFB2A0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BFB230)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BFBAB0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFAA40)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BFAC00)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFB360)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFB940)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFB660)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFAF00)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_BODYSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x7BFAF40)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_HEADOFFSET_OFFSET UNITYSDK_OFFSET(0x7BFAA30)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_HEADSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x7BFB920)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BFB930)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BFB3B0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BFB0E0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BFAE30)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BFB280)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BFAC70)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleReq_TypeDefinitionIndex = 38210;

	class WeatherActivitySnowmanAssembleReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleReq_TypeDefinitionIndex)->GetStaticField(0x1EC70, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt64 headSnowballGuid_; // 0x28
		::System::UInt64 bodySnowballGuid_; // 0x30
		::Proto::SnowmanHeadOffsetType headOffset_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WeatherActivitySnowmanAssembleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::SnowmanHeadOffsetType get_HeadOffset()
		{
			return ((::Proto::SnowmanHeadOffsetType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_HEADOFFSET_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HeadOffset(::Proto::SnowmanHeadOffsetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanHeadOffsetType))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_HEADOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WeatherActivitySnowmanAssembleReq* Clone()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BodySnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_BODYSNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowmanAssembleReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowmanAssembleReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_LOCATION_OFFSET))(this);
		}

		static ::Proto::WeatherActivitySnowmanAssembleReq* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_HeadSnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_HEADSNOWBALLGUID_OFFSET))(this);
		}

		::System::UInt64 get_BodySnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_GET_BODYSNOWBALLGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowmanAssembleReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowmanAssembleReq*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowmanAssembleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HeadSnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_HEADSNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WeatherActivitySnowmanAssembleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleReq*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
