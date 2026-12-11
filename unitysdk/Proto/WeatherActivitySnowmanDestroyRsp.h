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

#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACC4F0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ACC9A0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ACC460)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ACCD70)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACCB80)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ACC3C0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACC6F0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACC780)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ACCA20)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACC730)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ACCC30)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACC590)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ACC8A0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACCA60)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACC360)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACC5A0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACC740)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACCD60)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ACC500)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ACC700)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ACCAB0)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ACC570)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACC530)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanDestroyRsp_TypeDefinitionIndex = 33283;

	class WeatherActivitySnowmanDestroyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanDestroyRsp_TypeDefinitionIndex)->GetStaticField(0x19418, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::WeatherActivitySnowmanDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowmanDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WeatherActivitySnowmanDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowmanDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowmanDestroyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowmanDestroyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowmanDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WeatherActivitySnowmanDestroyRsp* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowmanDestroyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WeatherActivitySnowmanDestroyRsp* Clone()
		{
			return ((::Proto::WeatherActivitySnowmanDestroyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
