#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERSECSVRMSGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6702D20)
#define PROTO_PLAYERSECSVRMSGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6703090)
#define PROTO_PLAYERSECSVRMSGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6702940)
#define PROTO_PLAYERSECSVRMSGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6702460)
#define PROTO_PLAYERSECSVRMSGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6702D30)
#define PROTO_PLAYERSECSVRMSGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6702EB0)
#define PROTO_PLAYERSECSVRMSGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6702720)
#define PROTO_PLAYERSECSVRMSGNOTIFY_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6702A70)
#define PROTO_PLAYERSECSVRMSGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6702820)
#define PROTO_PLAYERSECSVRMSGNOTIFY_GET_EVENT_OFFSET UNITYSDK_OFFSET(0x6702450)
#define PROTO_PLAYERSECSVRMSGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6702730)
#define PROTO_PLAYERSECSVRMSGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67031D0)
#define PROTO_PLAYERSECSVRMSGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67023C0)
#define PROTO_PLAYERSECSVRMSGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6702530)
#define PROTO_PLAYERSECSVRMSGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6702E20)
#define PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6702C30)
#define PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6702A80)
#define PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67027E0)
#define PROTO_PLAYERSECSVRMSGNOTIFY_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6702400)
#define PROTO_PLAYERSECSVRMSGNOTIFY_SET_EVENT_OFFSET UNITYSDK_OFFSET(0x6702E70)
#define PROTO_PLAYERSECSVRMSGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6702E80)
#define PROTO_PLAYERSECSVRMSGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6702F90)
#define PROTO_PLAYERSECSVRMSGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6702FC0)
#define PROTO_PLAYERSECSVRMSGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6702680)
#define PROTO_PLAYERSECSVRMSGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6702770)

namespace Proto
{
	inline static constexpr unsigned int PlayerSecSvrMsgNotify_TypeDefinitionIndex = 31210;

	class PlayerSecSvrMsgNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSecSvrMsgNotify_TypeDefinitionIndex)->GetStaticField(0x166F8, 2);
		}
		::Google::Protobuf::ByteString* content_; // 0x20
		::System::UInt32 event_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSecSvrMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecSvrMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerSecSvrMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecSvrMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Event()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_GET_EVENT_OFFSET))(this);
		}

		::Proto::PlayerSecSvrMsgNotify* Clone()
		{
			return ((::Proto::PlayerSecSvrMsgNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSecSvrMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSecSvrMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::ByteString* get_Content()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_GET_CONTENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSecSvrMsgNotify* CreateInstance()
		{
			return ((::Proto::PlayerSecSvrMsgNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Event(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_SET_EVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSecSvrMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecSvrMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerSecSvrMsgNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecSvrMsgNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSecSvrMsgNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSecSvrMsgNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Content(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECSVRMSGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
