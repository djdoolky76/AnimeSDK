#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class IntelligentTieringAndOperator; }
namespace Amazon::S3::Model { class IntelligentTieringPrefixPredicate; }
namespace Amazon::S3::Model { class IntelligentTieringTagPredicate; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_1_OFFSET UNITYSDK_OFFSET(0xD6BBC50)
#define AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_2_OFFSET UNITYSDK_OFFSET(0xD6BBE20)
#define AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD6BBB80)
#define AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BBE10)

namespace Amazon::S3::Model::Internal
{
	inline static constexpr unsigned int IntelligentTieringPredicateVisitor_TypeDefinitionIndex = 53121;

	class IntelligentTieringPredicateVisitor : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* xmlWriter; // 0x10

		::System::Void _ctor(::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR__CTOR_OFFSET))(this, FF06656B541952F7);
		}

		::System::Void Visit(::Amazon::S3::Model::IntelligentTieringPrefixPredicate* BD5A694509CEF87F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringPrefixPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_OFFSET))(this, BD5A694509CEF87F);
		}

		::System::Void Visit_1(::Amazon::S3::Model::IntelligentTieringTagPredicate* FC999E962D0D7EC1)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringTagPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_1_OFFSET))(this, FC999E962D0D7EC1);
		}

		::System::Void Visit_2(::Amazon::S3::Model::IntelligentTieringAndOperator* B94B23412A91C924)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringAndOperator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INTELLIGENTTIERINGPREDICATEVISITOR_VISIT_2_OFFSET))(this, B94B23412A91C924);
		}
	};
}
