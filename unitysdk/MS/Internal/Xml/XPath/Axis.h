#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode_AstType.h"
#include "unitysdk/MS/Internal/Xml/XPath/Axis_AxisType.h"
#include "unitysdk/System/Xml/XPath/XPathNodeType.h"
#include "unitysdk/System/Xml/XPath/XPathResultType.h"

namespace System { class String; }

#define MS_INTERNAL_XML_XPATH_AXIS_GET_ABBRAXIS_OFFSET UNITYSDK_OFFSET(0x1491F340)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x1491F2F0)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1491F330)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1491F380)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x1491F2E0)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1491F300)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_TYPEOFAXIS_OFFSET UNITYSDK_OFFSET(0x1491F350)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1491F370)
#define MS_INTERNAL_XML_XPATH_AXIS_GET_URN_OFFSET UNITYSDK_OFFSET(0x1491F320)
#define MS_INTERNAL_XML_XPATH_AXIS_SET_INPUT_OFFSET UNITYSDK_OFFSET(0x1491F360)
#define MS_INTERNAL_XML_XPATH_AXIS_SET_URN_OFFSET UNITYSDK_OFFSET(0x1491F310)
#define MS_INTERNAL_XML_XPATH_AXIS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148D7160)
#define MS_INTERNAL_XML_XPATH_AXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x148D88F0)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int Axis_TypeDefinitionIndex = 51084;

	class Axis : public ::MS::Internal::Xml::XPath::AstNode
	{
	public:
		::System::String* _name; // 0x10
		::System::String* _urn; // 0x18
		::System::String* _prefix; // 0x20
		::MS::Internal::Xml::XPath::AstNode* _input; // 0x28
		::MS::Internal::Xml::XPath::Axis_AxisType _axisType; // 0x30
		::System::Boolean abbrAxis; // 0x34
		::System::Byte _padding0[0x3];
		::System::Xml::XPath::XPathNodeType _nodeType; // 0x38

		::System::Void _ctor(::MS::Internal::Xml::XPath::Axis_AxisType A18F5264596F4AF1, ::MS::Internal::Xml::XPath::AstNode* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Axis_AxisType, ::MS::Internal::Xml::XPath::AstNode*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS__CTOR_OFFSET))(this, A18F5264596F4AF1, ED98CF975E7FF3B0);
		}

		::System::Void _ctor_1(::MS::Internal::Xml::XPath::Axis_AxisType A18F5264596F4AF1, ::MS::Internal::Xml::XPath::AstNode* ED98CF975E7FF3B0, ::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::Xml::XPath::XPathNodeType A18AB1E62559EDB2)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Axis_AxisType, ::MS::Internal::Xml::XPath::AstNode*, ::System::String*, ::System::String*, ::System::Xml::XPath::XPathNodeType))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS__CTOR_1_OFFSET))(this, A18F5264596F4AF1, ED98CF975E7FF3B0, EBD30E67C619EA94, E72BDBB74FF9E4A2, A18AB1E62559EDB2);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_PREFIX_OFFSET))(this);
		}

		::MS::Internal::Xml::XPath::AstNode* get_Input()
		{
			return ((::MS::Internal::Xml::XPath::AstNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_INPUT_OFFSET))(this);
		}

		::System::Xml::XPath::XPathResultType get_ReturnType()
		{
			return ((::System::Xml::XPath::XPathResultType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_RETURNTYPE_OFFSET))(this);
		}

		::System::Void set_Urn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_SET_URN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Urn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_URN_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_AbbrAxis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_ABBRAXIS_OFFSET))(this);
		}

		::MS::Internal::Xml::XPath::Axis_AxisType get_TypeOfAxis()
		{
			return ((::MS::Internal::Xml::XPath::Axis_AxisType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_TYPEOFAXIS_OFFSET))(this);
		}

		::System::Void set_Input(::MS::Internal::Xml::XPath::AstNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::AstNode*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_SET_INPUT_OFFSET))(this, E195662459BB85EA);
		}

		::MS::Internal::Xml::XPath::AstNode_AstType get_Type()
		{
			return ((::MS::Internal::Xml::XPath::AstNode_AstType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_TYPE_OFFSET))(this);
		}

		::System::Xml::XPath::XPathNodeType get_NodeType()
		{
			return ((::System::Xml::XPath::XPathNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_AXIS_GET_NODETYPE_OFFSET))(this);
		}
	};
}
