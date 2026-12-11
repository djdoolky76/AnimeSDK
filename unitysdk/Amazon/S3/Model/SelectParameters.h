#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ExpressionType; }
namespace Amazon::S3::Model { class InputSerialization; }
namespace Amazon::S3::Model { class OutputSerialization; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_SELECTPARAMETERS_GET_EXPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6A5E10)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0xD6A5E00)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_GET_INPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A5DD0)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_GET_OUTPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A6510)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETEXPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6A6230)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETEXPRESSION_OFFSET UNITYSDK_OFFSET(0xD6A6220)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETINPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A5DE0)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETOUTPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A62E0)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A5E30)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_SET_EXPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6A5E20)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_SET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0xD6A5DF0)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_SET_INPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A5DC0)
#define AMAZON_S3_MODEL_SELECTPARAMETERS_SET_OUTPUTSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xD6A6520)
#define AMAZON_S3_MODEL_SELECTPARAMETERS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A6530)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SelectParameters_TypeDefinitionIndex = 53039;

	class SelectParameters : public ::System::Object
	{
	public:
		::Amazon::S3::ExpressionType* _ExpressionType_k__BackingField; // 0x10
		::Amazon::S3::Model::OutputSerialization* _OutputSerialization_k__BackingField; // 0x18
		::System::String* _Expression_k__BackingField; // 0x20
		::Amazon::S3::Model::InputSerialization* _InputSerialization_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS__CTOR_OFFSET))(this);
		}

		::System::Void set_InputSerialization(::Amazon::S3::Model::InputSerialization* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InputSerialization*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_SET_INPUTSERIALIZATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::InputSerialization* get_InputSerialization()
		{
			return ((::Amazon::S3::Model::InputSerialization*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_GET_INPUTSERIALIZATION_OFFSET))(this);
		}

		::System::Boolean IsSetInputSerialization()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETINPUTSERIALIZATION_OFFSET))(this);
		}

		::System::Void set_Expression(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_SET_EXPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Expression()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_GET_EXPRESSION_OFFSET))(this);
		}

		::Amazon::S3::ExpressionType* get_ExpressionType()
		{
			return ((::Amazon::S3::ExpressionType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_GET_EXPRESSIONTYPE_OFFSET))(this);
		}

		::System::Void set_ExpressionType(::Amazon::S3::ExpressionType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ExpressionType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_SET_EXPRESSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetExpressionType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETEXPRESSIONTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetOutputSerialization()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETOUTPUTSERIALIZATION_OFFSET))(this);
		}

		::Amazon::S3::Model::OutputSerialization* get_OutputSerialization()
		{
			return ((::Amazon::S3::Model::OutputSerialization*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_GET_OUTPUTSERIALIZATION_OFFSET))(this);
		}

		::System::Void set_OutputSerialization(::Amazon::S3::Model::OutputSerialization* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::OutputSerialization*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_SET_OUTPUTSERIALIZATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpression()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTPARAMETERS_ISSETEXPRESSION_OFFSET))(this);
		}
	};
}
