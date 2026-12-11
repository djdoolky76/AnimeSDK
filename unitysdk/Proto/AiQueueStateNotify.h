#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiNpcOverloadState.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUESTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6712290)
#define PROTO_AIQUEUESTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67122A0)
#define PROTO_AIQUEUESTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6712120)
#define PROTO_AIQUEUESTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6712C20)
#define PROTO_AIQUEUESTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6711E10)
#define PROTO_AIQUEUESTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6712050)
#define PROTO_AIQUEUESTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6712710)
#define PROTO_AIQUEUESTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6711F30)
#define PROTO_AIQUEUESTATENOTIFY_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x6712770)
#define PROTO_AIQUEUESTATENOTIFY_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x6712CC0)
#define PROTO_AIQUEUESTATENOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6712280)
#define PROTO_AIQUEUESTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6712DA0)
#define PROTO_AIQUEUESTATENOTIFY_GET_STATE_OFFSET UNITYSDK_OFFSET(0x67124D0)
#define PROTO_AIQUEUESTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67127E0)
#define PROTO_AIQUEUESTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6712720)
#define PROTO_AIQUEUESTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67124E0)
#define PROTO_AIQUEUESTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6711EC0)
#define PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6712610)
#define PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6712910)
#define PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67121C0)
#define PROTO_AIQUEUESTATENOTIFY_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x67127D0)
#define PROTO_AIQUEUESTATENOTIFY_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x6712230)
#define PROTO_AIQUEUESTATENOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6712780)
#define PROTO_AIQUEUESTATENOTIFY_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6712790)
#define PROTO_AIQUEUESTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6712200)
#define PROTO_AIQUEUESTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67127A0)
#define PROTO_AIQUEUESTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6712CD0)
#define PROTO_AIQUEUESTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6711F10)
#define PROTO_AIQUEUESTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6712BC0)

namespace Proto
{
	inline static constexpr unsigned int AiQueueStateNotify_TypeDefinitionIndex = 31249;

	class AiQueueStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueStateNotify_TypeDefinitionIndex)->GetStaticField(0x168A0, 2);
		}
		::System::String* message_; // 0x20
		::System::UInt32 npcId_; // 0x28
		::Proto::AiQueueGameplayType gameplayType_; // 0x2C
		::Proto::AiNpcOverloadState state_; // 0x30

		::System::Void _ctor(::Proto::AiQueueStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueStateNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::AiQueueStateNotify* CreateInstance()
		{
			return ((::Proto::AiQueueStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueStateNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AiNpcOverloadState get_State()
		{
			return ((::Proto::AiNpcOverloadState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_STATE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AiQueueStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AiQueueStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueStateNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::AiQueueStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueStateNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::Proto::AiNpcOverloadState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcOverloadState))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AiQueueStateNotify* Clone()
		{
			return ((::Proto::AiQueueStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_MESSAGE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
