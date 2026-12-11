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

#define PROTO_CHATROOMINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6747DB0)
#define PROTO_CHATROOMINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67479C0)
#define PROTO_CHATROOMINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6747FE0)
#define PROTO_CHATROOMINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6748080)
#define PROTO_CHATROOMINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6748410)
#define PROTO_CHATROOMINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6747B40)
#define PROTO_CHATROOMINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6747FD0)
#define PROTO_CHATROOMINFONOTIFY_GET_CHATROOMID_OFFSET UNITYSDK_OFFSET(0x6747F80)
#define PROTO_CHATROOMINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6747E60)
#define PROTO_CHATROOMINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6747F90)
#define PROTO_CHATROOMINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6747C50)
#define PROTO_CHATROOMINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6747C40)
#define PROTO_CHATROOMINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6747A40)
#define PROTO_CHATROOMINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67481A0)
#define PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6747DC0)
#define PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67482C0)
#define PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6747E20)
#define PROTO_CHATROOMINFONOTIFY_SET_CHATROOMID_OFFSET UNITYSDK_OFFSET(0x6748070)
#define PROTO_CHATROOMINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6747990)
#define PROTO_CHATROOMINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6747D80)
#define PROTO_CHATROOMINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67481F0)
#define PROTO_CHATROOMINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6747C20)
#define PROTO_CHATROOMINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6747BE0)

namespace Proto
{
	inline static constexpr unsigned int ChatRoomInfoNotify_TypeDefinitionIndex = 31384;

	class ChatRoomInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatRoomInfoNotify_TypeDefinitionIndex)->GetStaticField(0x16A58, 2);
		}
		::System::Int32 chatRoomId_; // 0x20

		::System::Void _ctor(::Proto::ChatRoomInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatRoomInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChatRoomInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatRoomInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::ChatRoomInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatRoomInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_ChatRoomId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_GET_CHATROOMID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ChatRoomInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatRoomInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ChatRoomId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_SET_CHATROOMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ChatRoomInfoNotify* Clone()
		{
			return ((::Proto::ChatRoomInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ChatRoomInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatRoomInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ChatRoomInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatRoomInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ChatRoomInfoNotify* CreateInstance()
		{
			return ((::Proto::ChatRoomInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATROOMINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
