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

#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67B8DB0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67B88F0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67B8B30)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67B9270)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B8F80)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67B8A90)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B8E40)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67B8E30)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B8970)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67B8DF0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67B9260)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B8E50)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67B8BE0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B9030)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B8D20)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67B9080)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B8CE0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67B93D0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B8DC0)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67B8D80)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B9190)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67B9390)
#define PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67B8BC0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimTrackerRewardReq_TypeDefinitionIndex = 26490;

	class ActivityCenterClaimTrackerRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimTrackerRewardReq_TypeDefinitionIndex)->GetStaticField(0x16ED8, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterClaimTrackerRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimTrackerRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimTrackerRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimTrackerRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ActivityCenterClaimTrackerRewardReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimTrackerRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimTrackerRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimTrackerRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterClaimTrackerRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityCenterClaimTrackerRewardReq* Clone()
		{
			return ((::Proto::ActivityCenterClaimTrackerRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMTRACKERREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
