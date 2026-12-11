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

#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CF9E0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CF5A0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65CFA70)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65CF730)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CF180)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65CF4D0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CFB50)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CF060)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x65CF050)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x65CF590)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65CFA30)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65CF9F0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CEEF0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65CF3B0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CF230)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CF2A0)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65CF830)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CFB60)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_SET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x65CF360)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_SET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x65CFB10)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CF020)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CFB20)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CF660)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65CF280)
#define PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65CF7D0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteChangeNotify_TypeDefinitionIndex = 30506;

	class MessageBoardNoteChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardNoteChangeNotify_TypeDefinitionIndex)->GetStaticField(0x157F8, 2);
		}
		::System::String* noteContent_; // 0x20
		::System::UInt32 noteVersion_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MessageBoardNoteChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_NoteContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_NOTECONTENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::MessageBoardNoteChangeNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardNoteChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MessageBoardNoteChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_NOTEVERSION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NoteContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_SET_NOTECONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardNoteChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardNoteChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MessageBoardNoteChangeNotify* Clone()
		{
			return ((::Proto::MessageBoardNoteChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardNoteChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardNoteChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NoteVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_SET_NOTEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MessageBoardNoteChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
