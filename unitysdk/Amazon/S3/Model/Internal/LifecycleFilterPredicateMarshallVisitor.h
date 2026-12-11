#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class LifecycleAndOperator; }
namespace Amazon::S3::Model { class LifecycleObjectSizeGreaterThanPredicate; }
namespace Amazon::S3::Model { class LifecycleObjectSizeLessThanPredicate; }
namespace Amazon::S3::Model { class LifecyclePrefixPredicate; }
namespace Amazon::S3::Model { class LifecycleTagPredicate; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_1_OFFSET UNITYSDK_OFFSET(0xD6E2760)
#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_2_OFFSET UNITYSDK_OFFSET(0xD6E2830)
#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_3_OFFSET UNITYSDK_OFFSET(0xD6E2980)
#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_4_OFFSET UNITYSDK_OFFSET(0xD6E2A60)
#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD6E25D0)
#define AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E2B40)

namespace Amazon::S3::Model::Internal
{
	inline static constexpr unsigned int LifecycleFilterPredicateMarshallVisitor_TypeDefinitionIndex = 53289;

	class LifecycleFilterPredicateMarshallVisitor : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* xmlWriter; // 0x10

		::System::Void _ctor(::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR__CTOR_OFFSET))(this, FF06656B541952F7);
		}

		::System::Void Visit(::Amazon::S3::Model::LifecycleTagPredicate* E6FE993302250974)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleTagPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_OFFSET))(this, E6FE993302250974);
		}

		::System::Void Visit_1(::Amazon::S3::Model::LifecyclePrefixPredicate* E0C74840C226CB34)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecyclePrefixPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_1_OFFSET))(this, E0C74840C226CB34);
		}

		::System::Void Visit_2(::Amazon::S3::Model::LifecycleAndOperator* F678F14501C05292)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleAndOperator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_2_OFFSET))(this, F678F14501C05292);
		}

		::System::Void Visit_3(::Amazon::S3::Model::LifecycleObjectSizeGreaterThanPredicate* AC7EAB739A91DCB2)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleObjectSizeGreaterThanPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_3_OFFSET))(this, AC7EAB739A91DCB2);
		}

		::System::Void Visit_4(::Amazon::S3::Model::LifecycleObjectSizeLessThanPredicate* E4A665CDFFD1A58A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleObjectSizeLessThanPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_LIFECYCLEFILTERPREDICATEMARSHALLVISITOR_VISIT_4_OFFSET))(this, E4A665CDFFD1A58A);
		}
	};
}
