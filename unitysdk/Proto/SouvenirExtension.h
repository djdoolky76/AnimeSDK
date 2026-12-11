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

#define PROTO_SOUVENIREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7372B40)
#define PROTO_SOUVENIREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7372FC0)
#define PROTO_SOUVENIREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x73722D0)
#define PROTO_SOUVENIREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x7372E40)
#define PROTO_SOUVENIREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73728B0)
#define PROTO_SOUVENIREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73727D0)
#define PROTO_SOUVENIREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x73722C0)
#define PROTO_SOUVENIREXTENSION_GET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73729A0)
#define PROTO_SOUVENIREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73723E0)
#define PROTO_SOUVENIREXTENSION_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x73723A0)
#define PROTO_SOUVENIREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7372AE0)
#define PROTO_SOUVENIREXTENSION_GET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x7372FB0)
#define PROTO_SOUVENIREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7372DF0)
#define PROTO_SOUVENIREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73729B0)
#define PROTO_SOUVENIREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73726D0)
#define PROTO_SOUVENIREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7372930)
#define PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7372B50)
#define PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73724A0)
#define PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73723B0)
#define PROTO_SOUVENIREXTENSION_SET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73728A0)
#define PROTO_SOUVENIREXTENSION_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x7372D00)
#define PROTO_SOUVENIREXTENSION_SET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x7372CB0)
#define PROTO_SOUVENIREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7372370)
#define PROTO_SOUVENIREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7372B10)
#define PROTO_SOUVENIREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7372D50)
#define PROTO_SOUVENIREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7372970)
#define PROTO_SOUVENIREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x7372F40)

namespace Proto
{
	inline static constexpr unsigned int SouvenirExtension_TypeDefinitionIndex = 27329;

	class SouvenirExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SouvenirExtension_TypeDefinitionIndex)->GetStaticField(0x1DBB0, 2);
		}
		::System::String* letterText_; // 0x20
		::System::String* senderName_; // 0x28
		::System::Int64 applyTimestamp_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SouvenirExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirExtension*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SouvenirExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SouvenirExtension*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_GET_LETTERTEXT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SouvenirExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirExtension*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ApplyTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_SET_APPLYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SouvenirExtension* CreateInstance()
		{
			return ((::Proto::SouvenirExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_ApplyTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_GET_APPLYTIMESTAMP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SouvenirExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirExtension*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SouvenirExtension* Clone()
		{
			return ((::Proto::SouvenirExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* get_SenderName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_GET_SENDERNAME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SenderName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_SET_SENDERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SouvenirExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirExtension*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SouvenirExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SouvenirExtension*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
