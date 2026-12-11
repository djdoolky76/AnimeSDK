#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TrainGameComboNotify_Types_AbilityTriggerState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TRAINGAMECOMBONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E07CF0)
#define PROTO_TRAINGAMECOMBONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E08890)
#define PROTO_TRAINGAMECOMBONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E07ED0)
#define PROTO_TRAINGAMECOMBONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E07A30)
#define PROTO_TRAINGAMECOMBONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E087E0)
#define PROTO_TRAINGAMECOMBONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E07E00)
#define PROTO_TRAINGAMECOMBONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E08790)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_DEADLINEMS_OFFSET UNITYSDK_OFFSET(0x6E07DD0)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E07FD0)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_EXPECTEDGUID_OFFSET UNITYSDK_OFFSET(0x6E087D0)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6E08730)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E08610)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6E08C80)
#define PROTO_TRAINGAMECOMBONOTIFY_GET_TRIGGERGUID_OFFSET UNITYSDK_OFFSET(0x6E08650)
#define PROTO_TRAINGAMECOMBONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E080F0)
#define PROTO_TRAINGAMECOMBONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E07C70)
#define PROTO_TRAINGAMECOMBONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E07AE0)
#define PROTO_TRAINGAMECOMBONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E08740)
#define PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E08660)
#define PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E08220)
#define PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E07F90)
#define PROTO_TRAINGAMECOMBONOTIFY_SET_DEADLINEMS_OFFSET UNITYSDK_OFFSET(0x6E07DE0)
#define PROTO_TRAINGAMECOMBONOTIFY_SET_EXPECTEDGUID_OFFSET UNITYSDK_OFFSET(0x6E07DF0)
#define PROTO_TRAINGAMECOMBONOTIFY_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6E085E0)
#define PROTO_TRAINGAMECOMBONOTIFY_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6E085F0)
#define PROTO_TRAINGAMECOMBONOTIFY_SET_TRIGGERGUID_OFFSET UNITYSDK_OFFSET(0x6E08600)
#define PROTO_TRAINGAMECOMBONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E087A0)
#define PROTO_TRAINGAMECOMBONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E07CC0)
#define PROTO_TRAINGAMECOMBONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E07D00)
#define PROTO_TRAINGAMECOMBONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E07C10)
#define PROTO_TRAINGAMECOMBONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E07F70)

namespace Proto
{
	inline static constexpr unsigned int TrainGameComboNotify_TypeDefinitionIndex = 34662;

	class TrainGameComboNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameComboNotify_TypeDefinitionIndex)->GetStaticField(0x17920, 2);
		}
		::System::UInt64 leaderGuid_; // 0x20
		::Proto::TrainGameComboNotify_Types_AbilityTriggerState state_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 triggerGuid_; // 0x30
		::System::UInt64 expectedGuid_; // 0x38
		::System::UInt64 deadlineMs_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TrainGameComboNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameComboNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TrainGameComboNotify* Clone()
		{
			return ((::Proto::TrainGameComboNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TrainGameComboNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameComboNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_DeadlineMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_DEADLINEMS_OFFSET))(this);
		}

		::System::Void set_DeadlineMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_SET_DEADLINEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_SET_EXPECTEDGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameComboNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameComboNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::Proto::TrainGameComboNotify_Types_AbilityTriggerState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameComboNotify_Types_AbilityTriggerState))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TriggerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_SET_TRIGGERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_TriggerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_TRIGGERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameComboNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameComboNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TrainGameComboNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameComboNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TrainGameComboNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameComboNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_ExpectedGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_EXPECTEDGUID_OFFSET))(this);
		}

		static ::Proto::TrainGameComboNotify* CreateInstance()
		{
			return ((::Proto::TrainGameComboNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TrainGameComboNotify_Types_AbilityTriggerState get_State()
		{
			return ((::Proto::TrainGameComboNotify_Types_AbilityTriggerState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECOMBONOTIFY_GET_STATE_OFFSET))(this);
		}
	};
}
