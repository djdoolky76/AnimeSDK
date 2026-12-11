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

#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64BBC30)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64BBDC0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64BC1D0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x64BBF50)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BC260)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64BBB70)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64BC360)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BBC80)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64BBDD0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64BC310)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BC0A0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64BBA80)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BC050)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BBF00)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64BC350)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BBC40)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64BC320)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64BBC00)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BBE10)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64BBEE0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x64BBDA0)

namespace Proto
{
	inline static constexpr unsigned int PlatformSignInComponentDisplay_TypeDefinitionIndex = 29803;

	class PlatformSignInComponentDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformSignInComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x147F8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlatformSignInComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlatformSignInComponentDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlatformSignInComponentDisplay* Clone()
		{
			return ((::Proto::PlatformSignInComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformSignInComponentDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformSignInComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformSignInComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlatformSignInComponentDisplay* CreateInstance()
		{
			return ((::Proto::PlatformSignInComponentDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlatformSignInComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlatformSignInComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
