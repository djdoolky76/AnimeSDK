#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUEREADYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6960F30)
#define PROTO_AIQUEUEREADYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6960F90)
#define PROTO_AIQUEUEREADYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6960B90)
#define PROTO_AIQUEUEREADYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69610C0)
#define PROTO_AIQUEUEREADYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6960C80)
#define PROTO_AIQUEUEREADYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6960D30)
#define PROTO_AIQUEUEREADYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6961150)
#define PROTO_AIQUEUEREADYNOTIFY_GET_CONFIRMTIMEOUTSECONDS_OFFSET UNITYSDK_OFFSET(0x6960C70)
#define PROTO_AIQUEUEREADYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69606E0)
#define PROTO_AIQUEUEREADYNOTIFY_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x6960800)
#define PROTO_AIQUEUEREADYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6961230)
#define PROTO_AIQUEUEREADYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6960B70)
#define PROTO_AIQUEUEREADYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6960A10)
#define PROTO_AIQUEUEREADYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6960DE0)
#define PROTO_AIQUEUEREADYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6960C20)
#define PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6960810)
#define PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69608B0)
#define PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69606A0)
#define PROTO_AIQUEUEREADYNOTIFY_SET_CONFIRMTIMEOUTSECONDS_OFFSET UNITYSDK_OFFSET(0x6960EF0)
#define PROTO_AIQUEUEREADYNOTIFY_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x6961270)
#define PROTO_AIQUEUEREADYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6960B40)
#define PROTO_AIQUEUEREADYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6960F00)
#define PROTO_AIQUEUEREADYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6961160)
#define PROTO_AIQUEUEREADYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6960F40)
#define PROTO_AIQUEUEREADYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6960890)

namespace Proto
{
	inline static constexpr unsigned int AiQueueReadyNotify_TypeDefinitionIndex = 32364;

	class AiQueueReadyNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueReadyNotify_TypeDefinitionIndex)->GetStaticField(0x18588, 2);
		}
		::Proto::AiQueueGameplayType gameplayType_; // 0x20
		::System::UInt32 confirmTimeoutSeconds_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AiQueueReadyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueReadyNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AiQueueReadyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueReadyNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueReadyNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueReadyNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConfirmTimeoutSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_GET_CONFIRMTIMEOUTSECONDS_OFFSET))(this);
		}

		static ::Proto::AiQueueReadyNotify* CreateInstance()
		{
			return ((::Proto::AiQueueReadyNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueReadyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueReadyNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AiQueueReadyNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueReadyNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ConfirmTimeoutSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_SET_CONFIRMTIMEOUTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AiQueueReadyNotify* Clone()
		{
			return ((::Proto::AiQueueReadyNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AiQueueReadyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueReadyNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEREADYNOTIFY_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
