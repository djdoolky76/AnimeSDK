#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityScheduleStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneActivityInfo; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D3110)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D3350)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D2BD0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65D3010)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D3190)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D2E00)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D3130)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_ACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0x65D3340)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D29B0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D2D20)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_SCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0x65D3000)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_STATECHANGED_OFFSET UNITYSDK_OFFSET(0x65D2D10)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_STATESTARTTIME_OFFSET UNITYSDK_OFFSET(0x65D3120)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D2D60)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D2880)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D30A0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D3140)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D36C0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D3480)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D3440)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_ACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0x65D3240)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_SCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0x65D3250)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_STATECHANGED_OFFSET UNITYSDK_OFFSET(0x65D36B0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_STATESTARTTIME_OFFSET UNITYSDK_OFFSET(0x65D3260)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D2850)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D3820)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D3270)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D2BB0)
#define PROTO_SCENEACTIVITYSCHEDULENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65D2AD0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityScheduleNotify_TypeDefinitionIndex = 30515;

	class SceneActivityScheduleNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityScheduleNotify_TypeDefinitionIndex)->GetStaticField(0x15640, 2);
		}
		::Proto::SceneActivityInfo* activityInfo_; // 0x20
		::System::Int64 stateStartTime_; // 0x28
		::System::Boolean stateChanged_; // 0x30
		::System::Byte _padding0[0x3];
		::Proto::SceneActivityScheduleStatus scheduleStatus_; // 0x34

		::System::Void _ctor(::Proto::SceneActivityScheduleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_StateChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_STATECHANGED_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityScheduleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityScheduleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivityScheduleStatus get_ScheduleStatus()
		{
			return ((::Proto::SceneActivityScheduleStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_SCHEDULESTATUS_OFFSET))(this);
		}

		::Proto::SceneActivityScheduleNotify* Clone()
		{
			return ((::Proto::SceneActivityScheduleNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_StateStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_STATESTARTTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityScheduleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityScheduleNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityScheduleNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SceneActivityScheduleNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityScheduleNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ActivityInfo(::Proto::SceneActivityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_ACTIVITYINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneActivityScheduleNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ScheduleStatus(::Proto::SceneActivityScheduleStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleStatus))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_SCHEDULESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StateStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_STATESTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityInfo* get_ActivityInfo()
		{
			return ((::Proto::SceneActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_GET_ACTIVITYINFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StateChanged(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_SET_STATECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSCHEDULENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
