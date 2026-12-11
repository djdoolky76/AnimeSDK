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

#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8134BF0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81346B0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8134610)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8134D40)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8134FB0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8134570)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81346A0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8134AD0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8134730)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8134900)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81348F0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8134770)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8134910)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81348A0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8134A10)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8134E60)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8135060)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8134D30)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8134D00)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8134CD0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8134C00)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8134AB0)
#define PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8134A70)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowballUpdateRsp_TypeDefinitionIndex = 27785;

	class WeatherActivitySnowballUpdateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowballUpdateRsp_TypeDefinitionIndex)->GetStaticField(0x20768, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::WeatherActivitySnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowballUpdateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowballUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::WeatherActivitySnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowballUpdateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowballUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WeatherActivitySnowballUpdateRsp* Clone()
		{
			return ((::Proto::WeatherActivitySnowballUpdateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WeatherActivitySnowballUpdateRsp* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowballUpdateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
