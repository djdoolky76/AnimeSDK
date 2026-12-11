#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ReplicationRuleStatus; }
namespace Amazon::S3::Model { class DeleteMarkerReplication; }
namespace Amazon::S3::Model { class ExistingObjectReplication; }
namespace Amazon::S3::Model { class ReplicationDestination; }
namespace Amazon::S3::Model { class ReplicationRuleFilter; }
namespace Amazon::S3::Model { class SourceSelectionCriteria; }
namespace System { class String; }

#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_DELETEMARKERREPLICATION_OFFSET UNITYSDK_OFFSET(0xD764D70)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD764D40)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_EXISTINGOBJECTREPLICATION_OFFSET UNITYSDK_OFFSET(0xD764CB0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xD764D60)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD764CE0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD764D50)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xD719440)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_SOURCESELECTIONCRITERIA_OFFSET UNITYSDK_OFFSET(0xD764D90)
#define AMAZON_S3_MODEL_REPLICATIONRULE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD764CA0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETDELETEMARKERREPLICATION_OFFSET UNITYSDK_OFFSET(0xD719750)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD719760)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETEXISTINGOBJECTREPLICATION_OFFSET UNITYSDK_OFFSET(0xD719740)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETFILTER_OFFSET UNITYSDK_OFFSET(0xD7194A0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETID_OFFSET UNITYSDK_OFFSET(0xD719410)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD719480)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETPRIORITY_OFFSET UNITYSDK_OFFSET(0xD719430)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETSOURCESELECTIONCRITERIA_OFFSET UNITYSDK_OFFSET(0xD719680)
#define AMAZON_S3_MODEL_REPLICATIONRULE_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD7195D0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_DELETEMARKERREPLICATION_OFFSET UNITYSDK_OFFSET(0xD764D20)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD764DA0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_EXISTINGOBJECTREPLICATION_OFFSET UNITYSDK_OFFSET(0xD764CD0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xD764C90)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD764CF0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD764D10)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xD764CC0)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_SOURCESELECTIONCRITERIA_OFFSET UNITYSDK_OFFSET(0xD764D30)
#define AMAZON_S3_MODEL_REPLICATIONRULE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD764D80)
#define AMAZON_S3_MODEL_REPLICATIONRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD764D00)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationRule_TypeDefinitionIndex = 53573;

	class ReplicationRule : public ::System::Object
	{
	public:
		::Amazon::S3::ReplicationRuleStatus* status; // 0x10
		::Amazon::S3::Model::DeleteMarkerReplication* deleteMarkerReplication; // 0x18
		::Amazon::S3::Model::ReplicationDestination* destination; // 0x20
		::System::String* prefix; // 0x28
		::Amazon::S3::Model::SourceSelectionCriteria* sourceSelectionCriteria; // 0x30
		::Amazon::S3::Model::ExistingObjectReplication* existingObjectReplication; // 0x38
		::System::String* id; // 0x40
		::Amazon::S3::Model::ReplicationRuleFilter* filter; // 0x48
		::System::Nullable_1<::System::Int32> priority; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE__CTOR_OFFSET))(this);
		}

		::System::Void set_Filter(::Amazon::S3::Model::ReplicationRuleFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationRuleFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETFILTER_OFFSET))(this);
		}

		::Amazon::S3::ReplicationRuleStatus* get_Status()
		{
			return ((::Amazon::S3::ReplicationRuleStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetExistingObjectReplication()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETEXISTINGOBJECTREPLICATION_OFFSET))(this);
		}

		::Amazon::S3::Model::ExistingObjectReplication* get_ExistingObjectReplication()
		{
			return ((::Amazon::S3::Model::ExistingObjectReplication*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_EXISTINGOBJECTREPLICATION_OFFSET))(this);
		}

		::System::Boolean IsSetSourceSelectionCriteria()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETSOURCESELECTIONCRITERIA_OFFSET))(this);
		}

		::System::Void set_Priority(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExistingObjectReplication(::Amazon::S3::Model::ExistingObjectReplication* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ExistingObjectReplication*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_EXISTINGOBJECTREPLICATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETSTATUS_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_PRIORITY_OFFSET))(this);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETID_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeleteMarkerReplication(::Amazon::S3::Model::DeleteMarkerReplication* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::DeleteMarkerReplication*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_DELETEMARKERREPLICATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETPREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetDeleteMarkerReplication()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETDELETEMARKERREPLICATION_OFFSET))(this);
		}

		::System::Void set_SourceSelectionCriteria(::Amazon::S3::Model::SourceSelectionCriteria* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SourceSelectionCriteria*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_SOURCESELECTIONCRITERIA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPriority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETPRIORITY_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationDestination* get_Destination()
		{
			return ((::Amazon::S3::Model::ReplicationDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_DESTINATION_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_PREFIX_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationRuleFilter* get_Filter()
		{
			return ((::Amazon::S3::Model::ReplicationRuleFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_FILTER_OFFSET))(this);
		}

		::Amazon::S3::Model::DeleteMarkerReplication* get_DeleteMarkerReplication()
		{
			return ((::Amazon::S3::Model::DeleteMarkerReplication*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_DELETEMARKERREPLICATION_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::ReplicationRuleStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ReplicationRuleStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::SourceSelectionCriteria* get_SourceSelectionCriteria()
		{
			return ((::Amazon::S3::Model::SourceSelectionCriteria*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_GET_SOURCESELECTIONCRITERIA_OFFSET))(this);
		}

		::System::Void set_Destination(::Amazon::S3::Model::ReplicationDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULE_ISSETDESTINATION_OFFSET))(this);
		}
	};
}
