#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityAgreeRunningStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A35220)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A35FF0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A35910)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A353F0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A35DE0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A352B0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A35FC0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6A353C0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x6A353D0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_AGREEUIDLIST_OFFSET UNITYSDK_OFFSET(0x6A35CF0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A35AA0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_FORCESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A35FE0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A359E0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6A35FD0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A35D30)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A35BC0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A35240)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A35D90)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A357A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A35480)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A35A60)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6A35230)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x6A35A20)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_FORCESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A353E0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6A35210)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A35A30)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A35D00)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A35EE0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A351A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A350F0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningNotify_TypeDefinitionIndex = 32927;

	class SceneActivityAgreeRunningNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAgreeRunningNotify_TypeDefinitionIndex)->GetStaticField(0x18EB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_agreeUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAgreeRunningNotify_TypeDefinitionIndex)->GetStaticField(0x18EC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* agreeUidList_; // 0x20
		::System::UInt32 activityId_; // 0x28
		::Proto::SceneActivityAgreeRunningStatus agreeRunningStatus_; // 0x2C
		::System::Int64 forceStartTimestamp_; // 0x30
		::System::UInt32 playerUid_; // 0x38

		::System::Void _ctor(::Proto::SceneActivityAgreeRunningNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneActivityAgreeRunningNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_ACTIVITYID_OFFSET))(this);
		}

		::Proto::SceneActivityAgreeRunningStatus get_AgreeRunningStatus()
		{
			return ((::Proto::SceneActivityAgreeRunningStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_AGREERUNNINGSTATUS_OFFSET))(this);
		}

		::System::Void set_ForceStartTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_FORCESTARTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityAgreeRunningNotify* Clone()
		{
			return ((::Proto::SceneActivityAgreeRunningNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityAgreeRunningNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_AgreeRunningStatus(::Proto::SceneActivityAgreeRunningStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningStatus))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_SET_AGREERUNNINGSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AgreeUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_AGREEUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityAgreeRunningNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityAgreeRunningNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityAgreeRunningNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneActivityAgreeRunningNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityAgreeRunningNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityAgreeRunningNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Int64 get_ForceStartTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_GET_FORCESTARTTIMESTAMP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
