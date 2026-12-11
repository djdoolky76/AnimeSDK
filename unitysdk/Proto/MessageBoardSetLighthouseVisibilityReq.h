#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardLighthouseVisibility.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEC3E0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DEC900)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DEC0E0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DEC710)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEC170)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DEC040)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DEC290)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEBF20)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DEC630)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x6DEC610)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DEC2B0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEC2A0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DEC510)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEC220)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEC6B0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEC450)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEBEE0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x6DEC620)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DEC420)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DEC3F0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DEC830)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DEC670)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEC270)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetLighthouseVisibilityReq_TypeDefinitionIndex = 34596;

	class MessageBoardSetLighthouseVisibilityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetLighthouseVisibilityReq_TypeDefinitionIndex)->GetStaticField(0x1B200, 2);
		}
		::Proto::MessageBoardLighthouseVisibility visibility_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardSetLighthouseVisibilityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetLighthouseVisibilityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MessageBoardSetLighthouseVisibilityReq* CreateInstance()
		{
			return ((::Proto::MessageBoardSetLighthouseVisibilityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MessageBoardSetLighthouseVisibilityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MessageBoardSetLighthouseVisibilityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetLighthouseVisibilityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetLighthouseVisibilityReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MessageBoardSetLighthouseVisibilityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MessageBoardLighthouseVisibility get_Visibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_VISIBILITY_OFFSET))(this);
		}

		::System::Void set_Visibility(::Proto::MessageBoardLighthouseVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_SET_VISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MessageBoardSetLighthouseVisibilityReq* Clone()
		{
			return ((::Proto::MessageBoardSetLighthouseVisibilityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
