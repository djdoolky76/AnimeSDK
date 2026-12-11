#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MAILTEXT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D26DF0)
#define PROTO_MAILTEXT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D26E10)
#define PROTO_MAILTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D273A0)
#define PROTO_MAILTEXT_CLONE_OFFSET UNITYSDK_OFFSET(0x6D27150)
#define PROTO_MAILTEXT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D26B70)
#define PROTO_MAILTEXT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D27620)
#define PROTO_MAILTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D277F0)
#define PROTO_MAILTEXT_GET_ARGUMENTLIST_OFFSET UNITYSDK_OFFSET(0x6D275D0)
#define PROTO_MAILTEXT_GET_BIRTHDAYMAILCFGID_OFFSET UNITYSDK_OFFSET(0x6D26E00)
#define PROTO_MAILTEXT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6D27610)
#define PROTO_MAILTEXT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D26630)
#define PROTO_MAILTEXT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D27110)
#define PROTO_MAILTEXT_GET_SENDER_OFFSET UNITYSDK_OFFSET(0x6D27BA0)
#define PROTO_MAILTEXT_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x6D274E0)
#define PROTO_MAILTEXT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D26FE0)
#define PROTO_MAILTEXT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D26AA0)
#define PROTO_MAILTEXT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D271E0)
#define PROTO_MAILTEXT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D267A0)
#define PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D267F0)
#define PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D27800)
#define PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D265F0)
#define PROTO_MAILTEXT_SET_BIRTHDAYMAILCFGID_OFFSET UNITYSDK_OFFSET(0x6D26DB0)
#define PROTO_MAILTEXT_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6D26A50)
#define PROTO_MAILTEXT_SET_SENDER_OFFSET UNITYSDK_OFFSET(0x6D26750)
#define PROTO_MAILTEXT_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x6D26A00)
#define PROTO_MAILTEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D275E0)
#define PROTO_MAILTEXT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D26DC0)
#define PROTO_MAILTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D274F0)
#define PROTO_MAILTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D27250)
#define PROTO_MAILTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x6D26CF0)

namespace Proto
{
	inline static constexpr unsigned int MailText_TypeDefinitionIndex = 34405;

	class MailText : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MailText_TypeDefinitionIndex)->GetStaticField(0x1A890, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_argumentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MailText_TypeDefinitionIndex)->GetStaticField(0x1A898, 2);
		}
		::System::String* title_; // 0x20
		::System::String* sender_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* argumentList_; // 0x30
		::System::String* content_; // 0x38
		::System::UInt32 birthdayMailCfgId_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAILTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MailText* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailText*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Sender(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_SET_SENDER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MailText*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MailText*&))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::MailText* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailText*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MailText* CreateInstance()
		{
			return ((::Proto::MailText*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BirthdayMailCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_SET_BIRTHDAYMAILCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BirthdayMailCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_BIRTHDAYMAILCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_PARSER_OFFSET))();
		}

		::Proto::MailText* Clone()
		{
			return ((::Proto::MailText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_CLONE_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_TITLE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_ArgumentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_ARGUMENTLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_CONTENT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MailText* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailText*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MailText* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MailText*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MailText*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailText*&))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Sender()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILTEXT_GET_SENDER_OFFSET))(this);
		}
	};
}
