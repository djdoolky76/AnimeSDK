#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardNoteChangeReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MessageBoardNoteOwnerInfo; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDFE80)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FE0910)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FE0190)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FE0330)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE0AB0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FE0030)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE0670)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_CHANGEREASON_OFFSET UNITYSDK_OFFSET(0x7FDFE70)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE06C0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x7FE0F60)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x7FE0F70)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x7FE0C30)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FE0F20)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FE07E0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDFE90)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FE03C0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE02E0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE04A0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE0C40)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE0680)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_CHANGEREASON_OFFSET UNITYSDK_OFFSET(0x7FE0FB0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x7FDFFE0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x7FE02B0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x7FE0FC0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FE0F80)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FE0EF0)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE0B60)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FE0430)
#define PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE02C0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteOwnerChangeNotify_TypeDefinitionIndex = 40248;

	class MessageBoardNoteOwnerChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardNoteOwnerChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F648, 2);
		}
		::Proto::MessageBoardNoteOwnerInfo* noteOwnerInfo_; // 0x20
		::System::String* noteContent_; // 0x28
		::System::UInt32 noteVersion_; // 0x30
		::Proto::MessageBoardNoteChangeReason changeReason_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MessageBoardNoteOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MessageBoardNoteChangeReason get_ChangeReason()
		{
			return ((::Proto::MessageBoardNoteChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_CHANGEREASON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::MessageBoardNoteOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardNoteOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NoteOwnerInfo(::Proto::MessageBoardNoteOwnerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTEOWNERINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardNoteOwnerChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardNoteOwnerChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MessageBoardNoteOwnerChangeNotify* Clone()
		{
			return ((::Proto::MessageBoardNoteOwnerChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MessageBoardNoteOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NoteContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTECONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::MessageBoardNoteOwnerChangeNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardNoteOwnerChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTEVERSION_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* get_NoteContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTECONTENT_OFFSET))(this);
		}

		::Proto::MessageBoardNoteOwnerInfo* get_NoteOwnerInfo()
		{
			return ((::Proto::MessageBoardNoteOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_GET_NOTEOWNERINFO_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ChangeReason(::Proto::MessageBoardNoteChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeReason))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_CHANGEREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MessageBoardNoteOwnerChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NoteVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERCHANGENOTIFY_SET_NOTEVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
