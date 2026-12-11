#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleFilterPredicate.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3::Model::Internal { class ILifecyclePredicateVisitor; }

#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7CB000)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_GET_OBJECTSIZELESSTHAN_OFFSET UNITYSDK_OFFSET(0xD7CB0C0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_ISSETOBJECTSIZELESSTHAN_OFFSET UNITYSDK_OFFSET(0xD7CB0A0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_SET_OBJECTSIZELESSTHAN_OFFSET UNITYSDK_OFFSET(0xD7CB0D0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CB0B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleObjectSizeLessThanPredicate_TypeDefinitionIndex = 53820;

	class LifecycleObjectSizeLessThanPredicate : public ::Amazon::S3::Model::LifecycleFilterPredicate
	{
	public:
		::System::Nullable_1<::System::Int64> _objectSizeLessThan; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor* F8B72C8D273F3E2B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_ACCEPT_OFFSET))(this, F8B72C8D273F3E2B);
		}

		::System::Boolean IsSetObjectSizeLessThan()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_ISSETOBJECTSIZELESSTHAN_OFFSET))(this);
		}

		::System::Int64 get_ObjectSizeLessThan()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_GET_OBJECTSIZELESSTHAN_OFFSET))(this);
		}

		::System::Void set_ObjectSizeLessThan(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZELESSTHANPREDICATE_SET_OBJECTSIZELESSTHAN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
