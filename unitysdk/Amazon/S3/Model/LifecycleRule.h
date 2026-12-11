#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class LifecycleRuleStatus; }
namespace Amazon::S3::Model { class LifecycleFilter; }
namespace Amazon::S3::Model { class LifecycleRuleAbortIncompleteMultipartUpload; }
namespace Amazon::S3::Model { class LifecycleRuleExpiration; }
namespace Amazon::S3::Model { class LifecycleRuleNoncurrentVersionExpiration; }
namespace Amazon::S3::Model { class LifecycleRuleNoncurrentVersionTransition; }
namespace Amazon::S3::Model { class LifecycleTransition; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_ABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET UNITYSDK_OFFSET(0xD71EC00)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71EC30)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xD71F5C0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD71F800)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71F000)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONTRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71F510)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONTRANSITION_OFFSET UNITYSDK_OFFSET(0xD71EEA0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD71EE90)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD71F5B0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_TRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71F810)
#define AMAZON_S3_MODEL_LIFECYCLERULE_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xD71F5D0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET UNITYSDK_OFFSET(0xD71F020)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71EC40)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETFILTER_OFFSET UNITYSDK_OFFSET(0xD71F500)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETID_OFFSET UNITYSDK_OFFSET(0xD71F010)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETNONCURRENTVERSIONEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71F7E0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETNONCURRENTVERSIONTRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71EDF0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD71EC50)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD71F450)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETTRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71F720)
#define AMAZON_S3_MODEL_LIFECYCLERULE_ISSETTRANSITION_OFFSET UNITYSDK_OFFSET(0xD71F540)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_ABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET UNITYSDK_OFFSET(0xD71F530)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71F7C0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xD71F030)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD71EFF0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD71EC20)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONTRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71F7D0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONTRANSITION_OFFSET UNITYSDK_OFFSET(0xD71F040)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD71F520)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD71EC10)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_TRANSITIONS_OFFSET UNITYSDK_OFFSET(0xD71F7F0)
#define AMAZON_S3_MODEL_LIFECYCLERULE_SET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xD71EC60)
#define AMAZON_S3_MODEL_LIFECYCLERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD71F1D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleRule_TypeDefinitionIndex = 53399;

	class LifecycleRule : public ::System::Object
	{
	public:
		::Amazon::S3::LifecycleRuleStatus* status; // 0x10
		::System::String* prefix; // 0x18
		::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload* abortIncompleteMultipartUpload; // 0x20
		::Amazon::S3::Model::LifecycleFilter* filter; // 0x28
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleTransition*>* transitions; // 0x30
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*>* noncurrentVersionTransitions; // 0x38
		::System::String* id; // 0x40
		::Amazon::S3::Model::LifecycleRuleExpiration* expiration; // 0x48
		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration* noncurrentVersionExpiration; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload* get_AbortIncompleteMultipartUpload()
		{
			return ((::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_ABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::LifecycleRuleStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::LifecycleRuleStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NoncurrentVersionExpiration(::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONEXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::LifecycleRuleExpiration* get_Expiration()
		{
			return ((::Amazon::S3::Model::LifecycleRuleExpiration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_EXPIRATION_OFFSET))(this);
		}

		::System::Boolean IsSetExpiration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETEXPIRATION_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETPREFIX_OFFSET))(this);
		}

		::System::Void set_Transition(::Amazon::S3::Model::LifecycleTransition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleTransition*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_TRANSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetNoncurrentVersionTransitions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETNONCURRENTVERSIONTRANSITIONS_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_PREFIX_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition* get_NoncurrentVersionTransition()
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONTRANSITION_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration* get_NoncurrentVersionExpiration()
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONEXPIRATION_OFFSET))(this);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETID_OFFSET))(this);
		}

		::System::Boolean IsSetAbortIncompleteMultipartUpload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET))(this);
		}

		::System::Void set_Filter(::Amazon::S3::Model::LifecycleFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NoncurrentVersionTransition(::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONTRANSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETSTATUS_OFFSET))(this);
		}

		::System::Boolean IsSetFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETFILTER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*>* get_NoncurrentVersionTransitions()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_NONCURRENTVERSIONTRANSITIONS_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AbortIncompleteMultipartUpload(::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_ABORTINCOMPLETEMULTIPARTUPLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTransition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETTRANSITION_OFFSET))(this);
		}

		::Amazon::S3::LifecycleRuleStatus* get_Status()
		{
			return ((::Amazon::S3::LifecycleRuleStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_STATUS_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleFilter* get_Filter()
		{
			return ((::Amazon::S3::Model::LifecycleFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_FILTER_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleTransition* get_Transition()
		{
			return ((::Amazon::S3::Model::LifecycleTransition*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_TRANSITION_OFFSET))(this);
		}

		::System::Void set_Expiration(::Amazon::S3::Model::LifecycleRuleExpiration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleRuleExpiration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NoncurrentVersionTransitions(::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_NONCURRENTVERSIONTRANSITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetNoncurrentVersionExpiration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETNONCURRENTVERSIONEXPIRATION_OFFSET))(this);
		}

		::System::Boolean IsSetTransitions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_ISSETTRANSITIONS_OFFSET))(this);
		}

		::System::Void set_Transitions(::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleTransition*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleTransition*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_SET_TRANSITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_ID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleTransition*>* get_Transitions()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleTransition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULE_GET_TRANSITIONS_OFFSET))(this);
		}
	};
}
