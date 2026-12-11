#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneInteractiveActionStopReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F75870)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F76290)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F75880)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F76200)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F765B0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F75A10)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F75C90)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7F76070)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F75CF0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7F76C50)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_INITIATORUID_OFFSET UNITYSDK_OFFSET(0x7F75E20)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_ISSTOP_OFFSET UNITYSDK_OFFSET(0x7F765A0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F75830)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_RESPONDERUID_OFFSET UNITYSDK_OFFSET(0x7F76550)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_SPECIFIEDTARGETUID_OFFSET UNITYSDK_OFFSET(0x7F75E30)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x7F76590)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_STOPREASON_OFFSET UNITYSDK_OFFSET(0x7F766B0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F760A0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F75E40)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F759A0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F76660)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F76C60)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F766F0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F75CB0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7F75820)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7F75E10)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_INITIATORUID_OFFSET UNITYSDK_OFFSET(0x7F76090)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_ISSTOP_OFFSET UNITYSDK_OFFSET(0x7F75810)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_RESPONDERUID_OFFSET UNITYSDK_OFFSET(0x7F76080)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_SPECIFIEDTARGETUID_OFFSET UNITYSDK_OFFSET(0x7F76C40)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x7F76060)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_STOPREASON_OFFSET UNITYSDK_OFFSET(0x7F75CA0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F766C0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F76560)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F75BC0)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F76040)
#define PROTO_SCENEINTERACTIVEACTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F75F70)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionNotify_TypeDefinitionIndex = 39977;

	class SceneInteractiveActionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionNotify_TypeDefinitionIndex)->GetStaticField(0x1A408, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::System::UInt32 specifiedTargetUid_; // 0x28
		::System::UInt32 initiatorUid_; // 0x2C
		::System::UInt32 actionId_; // 0x30
		::System::UInt32 responderUid_; // 0x34
		::Proto::SceneInteractiveActionStopReason stopReason_; // 0x38
		::System::Boolean isStop_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int64 startTimeMs_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneInteractiveActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsStop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_ISSTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StopReason(::Proto::SceneInteractiveActionStopReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReason))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_STOPREASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_InitiatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_INITIATORUID_OFFSET))(this);
		}

		::System::UInt32 get_SpecifiedTargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_SPECIFIEDTARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StartTimeMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_STARTTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_ACTIONID_OFFSET))(this);
		}

		::System::Void set_ResponderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_RESPONDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InitiatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_INITIATORUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneInteractiveActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneInteractiveActionNotify* Clone()
		{
			return ((::Proto::SceneInteractiveActionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ResponderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_RESPONDERUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_StartTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_STARTTIMEMS_OFFSET))(this);
		}

		::System::Boolean get_IsStop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_ISSTOP_OFFSET))(this);
		}

		static ::Proto::SceneInteractiveActionNotify* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneInteractiveActionStopReason get_StopReason()
		{
			return ((::Proto::SceneInteractiveActionStopReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_STOPREASON_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SpecifiedTargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_SET_SPECIFIEDTARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
