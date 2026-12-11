#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3EDE0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A3E690)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A3E4C0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A3F6B0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3F460)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A3E2B0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A3E680)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6A3ED50)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6A3F5E0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3EA60)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x6A3FA60)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x6A3ED40)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A3ED70)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_REWARDINFOS_OFFSET UNITYSDK_OFFSET(0x6A3F990)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x6A3FA70)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x6A3F5F0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6A3F5D0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A3FA90)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3F9A0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A3F630)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3E630)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3EBA0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3EEB0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3EA20)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6A3EB90)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6A3EB80)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x6A3ED60)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x6A3EEA0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x6A3F5C0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x6A3F6A0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6A3FA80)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A3F600)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A3EDB0)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A3F880)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A3F740)
#define PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A3EDF0)

namespace Proto
{
	inline static constexpr unsigned int ActivityTrackerRewardEntryData_TypeDefinitionIndex = 32954;

	class ActivityTrackerRewardEntryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardInfos_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityTrackerRewardEntryData_TypeDefinitionIndex)->GetStaticField(0x18B70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityTrackerRewardEntryData_TypeDefinitionIndex)->GetStaticField(0x18B78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardInfos_; // 0x20
		::System::UInt32 trackerId_; // 0x28
		::System::UInt32 targetProgress_; // 0x2C
		::System::UInt32 configId_; // 0x30
		::System::UInt32 currentProgress_; // 0x34
		::System::UInt32 rewardPoolId_; // 0x38
		::System::Boolean isTaken_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 goalIndex_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityTrackerRewardEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityTrackerRewardEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityTrackerRewardEntryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityTrackerRewardEntryData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ActivityTrackerRewardEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_ISTAKEN_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_GoalIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_GOALINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityTrackerRewardEntryData* CreateInstance()
		{
			return ((::Proto::ActivityTrackerRewardEntryData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RewardPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_REWARDPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_TRACKERID_OFFSET))(this);
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityTrackerRewardEntryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_TARGETPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityTrackerRewardEntryData* Clone()
		{
			return ((::Proto::ActivityTrackerRewardEntryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardInfos()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_REWARDINFOS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::ActivityTrackerRewardEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GoalIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_GOALINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RewardPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_REWARDPOOLID_OFFSET))(this);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDENTRYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
