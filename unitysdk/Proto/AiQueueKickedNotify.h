#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/AiQueueKickReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUEKICKEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80DBB90)
#define PROTO_AIQUEUEKICKEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80DBBA0)
#define PROTO_AIQUEUEKICKEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80DBE30)
#define PROTO_AIQUEUEKICKEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80DC570)
#define PROTO_AIQUEUEKICKEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80DC690)
#define PROTO_AIQUEUEKICKEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80DC1A0)
#define PROTO_AIQUEUEKICKEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80DBEE0)
#define PROTO_AIQUEUEKICKEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DBEF0)
#define PROTO_AIQUEUEKICKEDNOTIFY_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x80DC600)
#define PROTO_AIQUEUEKICKEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80DC060)
#define PROTO_AIQUEUEKICKEDNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x80DC420)
#define PROTO_AIQUEUEKICKEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80DC550)
#define PROTO_AIQUEUEKICKEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80DBD00)
#define PROTO_AIQUEUEKICKEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80DC250)
#define PROTO_AIQUEUEKICKEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80DC010)
#define PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80DC610)
#define PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80DC430)
#define PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DC3E0)
#define PROTO_AIQUEUEKICKEDNOTIFY_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x80DBB70)
#define PROTO_AIQUEUEKICKEDNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x80DBB80)
#define PROTO_AIQUEUEKICKEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80DC3B0)
#define PROTO_AIQUEUEKICKEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80DC0A0)
#define PROTO_AIQUEUEKICKEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80DC0D0)
#define PROTO_AIQUEUEKICKEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80DC360)
#define PROTO_AIQUEUEKICKEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80DBEC0)

namespace Proto
{
	inline static constexpr unsigned int AiQueueKickedNotify_TypeDefinitionIndex = 40729;

	class AiQueueKickedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueKickedNotify_TypeDefinitionIndex)->GetStaticField(0x20390, 2);
		}
		::Proto::AiQueueKickReason reason_; // 0x20
		::Proto::AiQueueGameplayType gameplayType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AiQueueKickedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueKickedNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reason(::Proto::AiQueueKickReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueKickReason))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AiQueueKickedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueKickedNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueKickedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueKickedNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueKickedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueKickedNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AiQueueKickedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueKickedNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AiQueueKickReason get_Reason()
		{
			return ((::Proto::AiQueueKickReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AiQueueKickedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueKickedNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AiQueueKickedNotify* Clone()
		{
			return ((::Proto::AiQueueKickedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AiQueueKickedNotify* CreateInstance()
		{
			return ((::Proto::AiQueueKickedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEKICKEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
