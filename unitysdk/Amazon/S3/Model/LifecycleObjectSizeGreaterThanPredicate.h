#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleFilterPredicate.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3::Model::Internal { class ILifecyclePredicateVisitor; }

#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD714C20)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_GET_OBJECTSIZEGREATERTHAN_OFFSET UNITYSDK_OFFSET(0xD714CE0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_ISSETOBJECTSIZEGREATERTHAN_OFFSET UNITYSDK_OFFSET(0xD714CD0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_SET_OBJECTSIZEGREATERTHAN_OFFSET UNITYSDK_OFFSET(0xD714CF0)
#define AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD714CC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleObjectSizeGreaterThanPredicate_TypeDefinitionIndex = 53370;

	class LifecycleObjectSizeGreaterThanPredicate : public ::Amazon::S3::Model::LifecycleFilterPredicate
	{
	public:
		::System::Nullable_1<::System::Int64> _objectSizeGreaterThan; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor* F8B72C8D273F3E2B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_ACCEPT_OFFSET))(this, F8B72C8D273F3E2B);
		}

		::System::Boolean IsSetObjectSizeGreaterThan()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_ISSETOBJECTSIZEGREATERTHAN_OFFSET))(this);
		}

		::System::Int64 get_ObjectSizeGreaterThan()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_GET_OBJECTSIZEGREATERTHAN_OFFSET))(this);
		}

		::System::Void set_ObjectSizeGreaterThan(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEOBJECTSIZEGREATERTHANPREDICATE_SET_OBJECTSIZEGREATERTHAN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
