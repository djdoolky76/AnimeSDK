#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardNoteReviewStatus.h"
#include "unitysdk/Proto/MessageBoardNoteVisibilityStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDNOTEOWNERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66B1840)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66B2280)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x66B1E70)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x66B1590)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B2200)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66B1DA0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B21E0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B19E0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66B1980)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PENDINGNOTECONTENT_OFFSET UNITYSDK_OFFSET(0x66B1CE0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PENDINGNOTEVERSION_OFFSET UNITYSDK_OFFSET(0x66B21D0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x66B1F10)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_VISIBILITYSTATUS_OFFSET UNITYSDK_OFFSET(0x66B21F0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66B1C90)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B1850)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66B1690)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B1550)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B1AF0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66B1F20)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B19B0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_PENDINGNOTECONTENT_OFFSET UNITYSDK_OFFSET(0x66B1BF0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_PENDINGNOTEVERSION_OFFSET UNITYSDK_OFFSET(0x66B1800)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x66B2480)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_VISIBILITYSTATUS_OFFSET UNITYSDK_OFFSET(0x66B1D90)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66B1C40)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x66B1810)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B1CF0)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66B1C70)
#define PROTO_MESSAGEBOARDNOTEOWNERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x66B17A0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteOwnerInfo_TypeDefinitionIndex = 31013;

	class MessageBoardNoteOwnerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardNoteOwnerInfo_TypeDefinitionIndex)->GetStaticField(0x16118, 2);
		}
		::System::String* pendingNoteContent_; // 0x20
		::Proto::MessageBoardNoteVisibilityStatus visibilityStatus_; // 0x28
		::System::UInt32 pendingNoteVersion_; // 0x2C
		::Proto::MessageBoardNoteReviewStatus reviewStatus_; // 0x30

		::System::Void _ctor(::Proto::MessageBoardNoteOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardNoteOwnerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardNoteOwnerInfo*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MessageBoardNoteOwnerInfo* Clone()
		{
			return ((::Proto::MessageBoardNoteOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_PendingNoteVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_PENDINGNOTEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardNoteOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_PendingNoteContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PENDINGNOTECONTENT_OFFSET))(this);
		}

		::System::Void set_PendingNoteContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_PENDINGNOTECONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VisibilityStatus(::Proto::MessageBoardNoteVisibilityStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteVisibilityStatus))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_VISIBILITYSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardNoteOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::MessageBoardNoteReviewStatus get_ReviewStatus()
		{
			return ((::Proto::MessageBoardNoteReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PendingNoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_PENDINGNOTEVERSION_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardNoteOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::MessageBoardNoteOwnerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MessageBoardNoteVisibilityStatus get_VisibilityStatus()
		{
			return ((::Proto::MessageBoardNoteVisibilityStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_GET_VISIBILITYSTATUS_OFFSET))(this);
		}

		static ::Proto::MessageBoardNoteOwnerInfo* CreateInstance()
		{
			return ((::Proto::MessageBoardNoteOwnerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ReviewStatus(::Proto::MessageBoardNoteReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteReviewStatus))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTEOWNERINFO_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
