#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleNAryOperator.h"

namespace Amazon::S3::Model::Internal { class ILifecyclePredicateVisitor; }

#define AMAZON_S3_MODEL_LIFECYCLEANDOPERATOR_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD729C80)
#define AMAZON_S3_MODEL_LIFECYCLEANDOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD729C60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleAndOperator_TypeDefinitionIndex = 53427;

	class LifecycleAndOperator : public ::Amazon::S3::Model::LifecycleNAryOperator
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEANDOPERATOR__CTOR_OFFSET))(this);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor* F8B72C8D273F3E2B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEANDOPERATOR_ACCEPT_OFFSET))(this, F8B72C8D273F3E2B);
		}
	};
}
