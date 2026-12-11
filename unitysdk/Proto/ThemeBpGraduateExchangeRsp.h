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

#define PROTO_THEMEBPGRADUATEEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6700870)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6700B20)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6701060)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6700F40)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67010F0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6700E30)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6701280)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67008D0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_GRADUATECONFIGID_OFFSET UNITYSDK_OFFSET(0x6701290)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67011A0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6700890)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67011E0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67009F0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6700D20)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6700FD0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6701200)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6700680)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6701020)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_SET_GRADUATECONFIGID_OFFSET UNITYSDK_OFFSET(0x6700EE0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6700880)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67008A0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6700840)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6700C30)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6700EF0)
#define PROTO_THEMEBPGRADUATEEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6700D00)

namespace Proto
{
	inline static constexpr unsigned int ThemeBpGraduateExchangeRsp_TypeDefinitionIndex = 31204;

	class ThemeBpGraduateExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeBpGraduateExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x16918, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 graduateConfigId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ThemeBpGraduateExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ThemeBpGraduateExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_GraduateConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_SET_GRADUATECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ThemeBpGraduateExchangeRsp* Clone()
		{
			return ((::Proto::ThemeBpGraduateExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeBpGraduateExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeBpGraduateExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeBpGraduateExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ThemeBpGraduateExchangeRsp* CreateInstance()
		{
			return ((::Proto::ThemeBpGraduateExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ThemeBpGraduateExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ThemeBpGraduateExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GraduateConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGERSP_GET_GRADUATECONFIGID_OFFSET))(this);
		}
	};
}
