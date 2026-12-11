#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SecretSantaPlayerInfo; }
namespace System { class String; }

#define PROTO_SECRETSANTAGETINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E31880)
#define PROTO_SECRETSANTAGETINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E31B80)
#define PROTO_SECRETSANTAGETINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E311B0)
#define PROTO_SECRETSANTAGETINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E31AF0)
#define PROTO_SECRETSANTAGETINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E317B0)
#define PROTO_SECRETSANTAGETINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E30FD0)
#define PROTO_SECRETSANTAGETINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E31CC0)
#define PROTO_SECRETSANTAGETINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E315B0)
#define PROTO_SECRETSANTAGETINFORSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7E31560)
#define PROTO_SECRETSANTAGETINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E31C80)
#define PROTO_SECRETSANTAGETINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E30F00)
#define PROTO_SECRETSANTAGETINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E31430)
#define PROTO_SECRETSANTAGETINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E31300)
#define PROTO_SECRETSANTAGETINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E30F60)
#define PROTO_SECRETSANTAGETINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E30F10)
#define PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E316D0)
#define PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E31960)
#define PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E31570)
#define PROTO_SECRETSANTAGETINFORSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7E312F0)
#define PROTO_SECRETSANTAGETINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E31AE0)
#define PROTO_SECRETSANTAGETINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E31CD0)
#define PROTO_SECRETSANTAGETINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E31C50)
#define PROTO_SECRETSANTAGETINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E30E30)
#define PROTO_SECRETSANTAGETINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E31860)
#define PROTO_SECRETSANTAGETINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E31890)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaGetInfoRsp_TypeDefinitionIndex = 39480;

	class SecretSantaGetInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaGetInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1F718, 2);
		}
		::Proto::SecretSantaPlayerInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SecretSantaGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaGetInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SecretSantaGetInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Info(::Proto::SecretSantaPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SecretSantaGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SecretSantaPlayerInfo* get_Info()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_GET_INFO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SecretSantaGetInfoRsp* CreateInstance()
		{
			return ((::Proto::SecretSantaGetInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SecretSantaGetInfoRsp* Clone()
		{
			return ((::Proto::SecretSantaGetInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SecretSantaGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFORSP_TOSTRING_OFFSET))(this);
		}
	};
}
