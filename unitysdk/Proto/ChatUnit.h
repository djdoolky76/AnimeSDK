#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatSenderStatus.h"
#include "unitysdk/Proto/ChatUnit_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcChatContent; }
namespace Proto { class PlayerChatContent; }
namespace Proto { class SocialGiftChatContent; }
namespace Proto { class SystemChatHint; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CHATUNIT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81CFAF0)
#define PROTO_CHATUNIT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81CE660)
#define PROTO_CHATUNIT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x81D00B0)
#define PROTO_CHATUNIT_CLEAR_OFFSET UNITYSDK_OFFSET(0x81CF7B0)
#define PROTO_CHATUNIT_CLONE_OFFSET UNITYSDK_OFFSET(0x81D0750)
#define PROTO_CHATUNIT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81CFFB0)
#define PROTO_CHATUNIT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81CF4A0)
#define PROTO_CHATUNIT_EQUALS_OFFSET UNITYSDK_OFFSET(0x81CFE60)
#define PROTO_CHATUNIT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x81CFEC0)
#define PROTO_CHATUNIT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81CE540)
#define PROTO_CHATUNIT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x81CF2B0)
#define PROTO_CHATUNIT_GET_FROMAVATARID_OFFSET UNITYSDK_OFFSET(0x81D0740)
#define PROTO_CHATUNIT_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x81CFEB0)
#define PROTO_CHATUNIT_GET_NPCCONTENT_OFFSET UNITYSDK_OFFSET(0x81CE490)
#define PROTO_CHATUNIT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81D07E0)
#define PROTO_CHATUNIT_GET_PLAYERCONTENT_OFFSET UNITYSDK_OFFSET(0x81CEB20)
#define PROTO_CHATUNIT_GET_SENDERSTATUS_OFFSET UNITYSDK_OFFSET(0x81CFED0)
#define PROTO_CHATUNIT_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x81CFE70)
#define PROTO_CHATUNIT_GET_SOCIALGIFTCONTENT_OFFSET UNITYSDK_OFFSET(0x81CEBE0)
#define PROTO_CHATUNIT_GET_SYSTEMHINT_OFFSET UNITYSDK_OFFSET(0x81CEB80)
#define PROTO_CHATUNIT_GET_TIME_OFFSET UNITYSDK_OFFSET(0x81D0820)
#define PROTO_CHATUNIT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81D0830)
#define PROTO_CHATUNIT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81CF300)
#define PROTO_CHATUNIT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81CF430)
#define PROTO_CHATUNIT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81D0060)
#define PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81CEC40)
#define PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81D00C0)
#define PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81CE500)
#define PROTO_CHATUNIT_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x81CF1E0)
#define PROTO_CHATUNIT_SET_FROMAVATARID_OFFSET UNITYSDK_OFFSET(0x81CF2F0)
#define PROTO_CHATUNIT_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x81CFAE0)
#define PROTO_CHATUNIT_SET_NPCCONTENT_OFFSET UNITYSDK_OFFSET(0x81CF270)
#define PROTO_CHATUNIT_SET_PLAYERCONTENT_OFFSET UNITYSDK_OFFSET(0x81CF230)
#define PROTO_CHATUNIT_SET_SENDERSTATUS_OFFSET UNITYSDK_OFFSET(0x81D0720)
#define PROTO_CHATUNIT_SET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x81CE4F0)
#define PROTO_CHATUNIT_SET_SOCIALGIFTCONTENT_OFFSET UNITYSDK_OFFSET(0x81CF290)
#define PROTO_CHATUNIT_SET_SYSTEMHINT_OFFSET UNITYSDK_OFFSET(0x81CF250)
#define PROTO_CHATUNIT_SET_TIME_OFFSET UNITYSDK_OFFSET(0x81D0730)
#define PROTO_CHATUNIT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81CF2C0)
#define PROTO_CHATUNIT_WRITETO_OFFSET UNITYSDK_OFFSET(0x81CFE80)
#define PROTO_CHATUNIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x81CFEE0)
#define PROTO_CHATUNIT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81CFE40)
#define PROTO_CHATUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0x81CFB00)

namespace Proto
{
	inline static constexpr unsigned int ChatUnit_TypeDefinitionIndex = 28141;

	class ChatUnit : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatUnit_TypeDefinitionIndex)->GetStaticField(0x16578, 2);
		}
		::System::String* content_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::ChatUnit_DetailOneofCase detailCase_; // 0x30
		::Proto::ChatSenderStatus senderStatus_; // 0x34
		::System::Int64 sequence_; // 0x38
		::System::Int64 time_; // 0x40
		::System::UInt32 fromUid_; // 0x48
		::System::UInt32 fromAvatarId_; // 0x4C

		::System::Void _ctor(::Proto::ChatUnit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATUNIT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT__CTOR_1_OFFSET))(this);
		}

		::Proto::NpcChatContent* get_NpcContent()
		{
			return ((::Proto::NpcChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_NPCCONTENT_OFFSET))(this);
		}

		::System::Void set_Sequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_SEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ChatUnit_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ChatUnit_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FromAvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_FROMAVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ChatUnit*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*&))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SocialGiftContent(::Proto::SocialGiftChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_SOCIALGIFTCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ChatUnit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialGiftChatContent* get_SocialGiftContent()
		{
			return ((::Proto::SocialGiftChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_SOCIALGIFTCONTENT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChatUnit* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_Sequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_SEQUENCE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_FROMUID_OFFSET))(this);
		}

		::Proto::SystemChatHint* get_SystemHint()
		{
			return ((::Proto::SystemChatHint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_SYSTEMHINT_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_CONTENT_OFFSET))(this);
		}

		::Proto::ChatSenderStatus get_SenderStatus()
		{
			return ((::Proto::ChatSenderStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_SENDERSTATUS_OFFSET))(this);
		}

		::System::Void set_SystemHint(::Proto::SystemChatHint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemChatHint*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_SYSTEMHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerContent(::Proto::PlayerChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_PLAYERCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ChatUnit* CreateInstance()
		{
			return ((::Proto::ChatUnit*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::PlayerChatContent* get_PlayerContent()
		{
			return ((::Proto::PlayerChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_PLAYERCONTENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SenderStatus(::Proto::ChatSenderStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatSenderStatus))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_SENDERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Time(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromAvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_FROMAVATARID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ChatUnit*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatUnit*&))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ChatUnit* Clone()
		{
			return ((::Proto::ChatUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_Time()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_GET_TIME_OFFSET))(this);
		}

		::System::Void set_NpcContent(::Proto::NpcChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_NPCCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ChatUnit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CHATUNIT_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
