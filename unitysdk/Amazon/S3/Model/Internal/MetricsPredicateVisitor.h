#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class MetricsAccessPointArnPredicate; }
namespace Amazon::S3::Model { class MetricsAndOperator; }
namespace Amazon::S3::Model { class MetricsPrefixPredicate; }
namespace Amazon::S3::Model { class MetricsTagPredicate; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_1_OFFSET UNITYSDK_OFFSET(0xD6B1A90)
#define AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_2_OFFSET UNITYSDK_OFFSET(0xD6B1BE0)
#define AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD6B18F0)
#define AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD6B19C0)
#define AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B18E0)

namespace Amazon::S3::Model::Internal
{
	inline static constexpr unsigned int MetricsPredicateVisitor_TypeDefinitionIndex = 53077;

	class MetricsPredicateVisitor : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* xmlWriter; // 0x10

		::System::Void _ctor(::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR__CTOR_OFFSET))(this, FF06656B541952F7);
		}

		::System::Void visit(::Amazon::S3::Model::MetricsAccessPointArnPredicate* A289413E5FDBF1FE)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsAccessPointArnPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_OFFSET))(this, A289413E5FDBF1FE);
		}

		::System::Void Visit(::Amazon::S3::Model::MetricsPrefixPredicate* A303754262AFF61B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsPrefixPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_OFFSET))(this, A303754262AFF61B);
		}

		::System::Void visit_1(::Amazon::S3::Model::MetricsAndOperator* F81391C4F339999E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsAndOperator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_1_OFFSET))(this, F81391C4F339999E);
		}

		::System::Void visit_2(::Amazon::S3::Model::MetricsTagPredicate* BABB22A7D2504041)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsTagPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_METRICSPREDICATEVISITOR_VISIT_2_OFFSET))(this, BABB22A7D2504041);
		}
	};
}
