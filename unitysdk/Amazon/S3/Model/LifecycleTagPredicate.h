#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleFilterPredicate.h"

namespace Amazon::S3::Model { class Tag; }
namespace Amazon::S3::Model::Internal { class ILifecyclePredicateVisitor; }

#define AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD6D0780)
#define AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD6D0830)
#define AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_ISSETTAG_OFFSET UNITYSDK_OFFSET(0xD6D0770)
#define AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_SET_TAG_OFFSET UNITYSDK_OFFSET(0xD6D0820)
#define AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D0760)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleTagPredicate_TypeDefinitionIndex = 53223;

	class LifecycleTagPredicate : public ::Amazon::S3::Model::LifecycleFilterPredicate
	{
	public:
		::Amazon::S3::Model::Tag* _Tag_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_ISSETTAG_OFFSET))(this);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor* F8B72C8D273F3E2B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_ACCEPT_OFFSET))(this, F8B72C8D273F3E2B);
		}

		::System::Void set_Tag(::Amazon::S3::Model::Tag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::Tag* get_Tag()
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETAGPREDICATE_GET_TAG_OFFSET))(this);
		}
	};
}
