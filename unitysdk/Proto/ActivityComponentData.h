#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityComponentData_PayloadOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityCalendarSignInData; }
namespace Proto { class ActivityExternalFinishData; }
namespace Proto { class ActivityExternalLinkData; }
namespace Proto { class ActivityMailRewardData; }
namespace Proto { class ActivitySignInData; }
namespace Proto { class ActivityTrackerRewardData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ACTIVITYCOMPONENTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x678B560)
#define PROTO_ACTIVITYCOMPONENTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x678CF20)
#define PROTO_ACTIVITYCOMPONENTDATA_CLEARPAYLOAD_OFFSET UNITYSDK_OFFSET(0x678CF10)
#define PROTO_ACTIVITYCOMPONENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x678C370)
#define PROTO_ACTIVITYCOMPONENTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x678D320)
#define PROTO_ACTIVITYCOMPONENTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x678ACB0)
#define PROTO_ACTIVITYCOMPONENTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x678AE20)
#define PROTO_ACTIVITYCOMPONENTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x678D940)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_CALENDARSIGNIN_OFFSET UNITYSDK_OFFSET(0x678B3A0)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x678C360)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x678CDF0)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x678B440)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_EXTERNALFINISH_OFFSET UNITYSDK_OFFSET(0x678C2C0)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_EXTERNALLINK_OFFSET UNITYSDK_OFFSET(0x678B590)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_MAILREWARD_OFFSET UNITYSDK_OFFSET(0x678C260)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x678B410)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_PAYLOADCASE_OFFSET UNITYSDK_OFFSET(0x678CE00)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_SIGNIN_OFFSET UNITYSDK_OFFSET(0x678C180)
#define PROTO_ACTIVITYCOMPONENTDATA_GET_TRACKERREWARD_OFFSET UNITYSDK_OFFSET(0x678C200)
#define PROTO_ACTIVITYCOMPONENTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x678E190)
#define PROTO_ACTIVITYCOMPONENTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x678B630)
#define PROTO_ACTIVITYCOMPONENTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x678ADB0)
#define PROTO_ACTIVITYCOMPONENTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x678AD40)
#define PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x678D980)
#define PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x678C790)
#define PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x678D950)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_CALENDARSIGNIN_OFFSET UNITYSDK_OFFSET(0x678B610)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x678E180)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x678B400)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_EXTERNALFINISH_OFFSET UNITYSDK_OFFSET(0x678C320)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_EXTERNALLINK_OFFSET UNITYSDK_OFFSET(0x678C340)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_MAILREWARD_OFFSET UNITYSDK_OFFSET(0x678B5F0)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_SIGNIN_OFFSET UNITYSDK_OFFSET(0x678C1E0)
#define PROTO_ACTIVITYCOMPONENTDATA_SET_TRACKERREWARD_OFFSET UNITYSDK_OFFSET(0x678B570)
#define PROTO_ACTIVITYCOMPONENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x678CEE0)
#define PROTO_ACTIVITYCOMPONENTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x678E2C0)
#define PROTO_ACTIVITYCOMPONENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x678CE10)
#define PROTO_ACTIVITYCOMPONENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x678AD90)
#define PROTO_ACTIVITYCOMPONENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x678D390)

namespace Proto
{
	inline static constexpr unsigned int ActivityComponentData_TypeDefinitionIndex = 31561;

	class ActivityComponentData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityComponentData_TypeDefinitionIndex)->GetStaticField(0x169A8, 2);
		}
		::System::Object* payload_; // 0x20
		::System::UInt32 componentId_; // 0x28
		::Proto::ActivityComponentData_PayloadOneofCase payloadCase_; // 0x2C
		::System::UInt32 componentType_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityComponentData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::ActivityComponentData* CreateInstance()
		{
			return ((::Proto::ActivityComponentData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ActivityComponentData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityComponentData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ActivityCalendarSignInData* get_CalendarSignIn()
		{
			return ((::Proto::ActivityCalendarSignInData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_CALENDARSIGNIN_OFFSET))(this);
		}

		::System::Void set_ComponentType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_COMPONENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TrackerReward(::Proto::ActivityTrackerRewardData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_TRACKERREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityExternalLinkData* get_ExternalLink()
		{
			return ((::Proto::ActivityExternalLinkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_EXTERNALLINK_OFFSET))(this);
		}

		::System::Void set_MailReward(::Proto::ActivityMailRewardData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityMailRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_MAILREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CalendarSignIn(::Proto::ActivityCalendarSignInData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCalendarSignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_CALENDARSIGNIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ActivityComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityComponentData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ExternalLink(::Proto::ActivityExternalLinkData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalLinkData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_EXTERNALLINK_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_COMPONENTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityComponentData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivitySignInData* get_SignIn()
		{
			return ((::Proto::ActivitySignInData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_SIGNIN_OFFSET))(this);
		}

		::System::UInt32 get_ComponentType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_COMPONENTTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityComponentData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityComponentData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ActivityComponentData_PayloadOneofCase get_PayloadCase()
		{
			return ((::Proto::ActivityComponentData_PayloadOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_PAYLOADCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearPayload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_CLEARPAYLOAD_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityMailRewardData* get_MailReward()
		{
			return ((::Proto::ActivityMailRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_MAILREWARD_OFFSET))(this);
		}

		::System::Void set_SignIn(::Proto::ActivitySignInData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivitySignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_SIGNIN_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityComponentData* Clone()
		{
			return ((::Proto::ActivityComponentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityComponentData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ActivityExternalFinishData* get_ExternalFinish()
		{
			return ((::Proto::ActivityExternalFinishData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_EXTERNALFINISH_OFFSET))(this);
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityTrackerRewardData* get_TrackerReward()
		{
			return ((::Proto::ActivityTrackerRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_GET_TRACKERREWARD_OFFSET))(this);
		}

		::System::Void set_ExternalFinish(::Proto::ActivityExternalFinishData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalFinishData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_SET_EXTERNALFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCOMPONENTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
