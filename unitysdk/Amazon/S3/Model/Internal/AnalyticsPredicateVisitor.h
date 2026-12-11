#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class AnalyticsAndOperator; }
namespace Amazon::S3::Model { class AnalyticsPrefixPredicate; }
namespace Amazon::S3::Model { class AnalyticsTagPredicate; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_1_OFFSET UNITYSDK_OFFSET(0xD69B770)
#define AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD69B4E0)
#define AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD69B5B0)
#define AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B8C0)

namespace Amazon::S3::Model::Internal
{
	inline static constexpr unsigned int AnalyticsPredicateVisitor_TypeDefinitionIndex = 53024;

	class AnalyticsPredicateVisitor : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* xmlWriter; // 0x10

		::System::Void _ctor(::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR__CTOR_OFFSET))(this, FF06656B541952F7);
		}

		::System::Void Visit(::Amazon::S3::Model::AnalyticsPrefixPredicate* E75FBF37F7988532)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsPrefixPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_OFFSET))(this, E75FBF37F7988532);
		}

		::System::Void visit(::Amazon::S3::Model::AnalyticsTagPredicate* E0857944BCA2F108)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsTagPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_OFFSET))(this, E0857944BCA2F108);
		}

		::System::Void visit_1(::Amazon::S3::Model::AnalyticsAndOperator* BABAAC1EFFFF0732)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsAndOperator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_ANALYTICSPREDICATEVISITOR_VISIT_1_OFFSET))(this, BABAAC1EFFFF0732);
		}
	};
}
