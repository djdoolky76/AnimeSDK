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

#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C63F50)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C64780)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C63EB0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C63A90)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C64680)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C63DE0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C64740)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x6C63A20)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x6C641F0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x6C64730)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C63CC0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C63A50)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_WEBID_OFFSET UNITYSDK_OFFSET(0x6C64760)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C63FF0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C63F60)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C63B30)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C63FA0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C64200)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C64320)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C642E0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x6C64670)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x6C64750)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x6C64770)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_WEBID_OFFSET UNITYSDK_OFFSET(0x6C64660)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C642B0)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C64A70)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C64120)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C63C60)
#define PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C63A30)

namespace Proto
{
	inline static constexpr unsigned int BehaviourDecisionAssignedNotify_TypeDefinitionIndex = 33946;

	class BehaviourDecisionAssignedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourDecisionAssignedNotify_TypeDefinitionIndex)->GetStaticField(0x19C90, 2);
		}
		::System::UInt64 avatarGuid_; // 0x20
		::System::UInt64 decisionId_; // 0x28
		::System::UInt32 webid_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 behaviourId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourDecisionAssignedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::UInt64 get_AvatarGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_AVATARGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::BehaviourDecisionAssignedNotify* Clone()
		{
			return ((::Proto::BehaviourDecisionAssignedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourDecisionAssignedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BehaviourDecisionAssignedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourDecisionAssignedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourDecisionAssignedNotify*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_BehaviourId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_BEHAVIOURID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BehaviourDecisionAssignedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Webid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_WEBID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_AVATARGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BehaviourDecisionAssignedNotify* CreateInstance()
		{
			return ((::Proto::BehaviourDecisionAssignedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_DECISIONID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BehaviourDecisionAssignedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BehaviourId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_BEHAVIOURID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Webid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_GET_WEBID_OFFSET))(this);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURDECISIONASSIGNEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
