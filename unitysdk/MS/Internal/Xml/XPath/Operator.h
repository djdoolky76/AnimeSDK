#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode_AstType.h"
#include "unitysdk/MS/Internal/Xml/XPath/Operator_Op.h"
#include "unitysdk/System/Xml/XPath/XPathResultType.h"

namespace System { class Object; }

#define MS_INTERNAL_XML_XPATH_OPERATOR_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x14934550)
#define MS_INTERNAL_XML_XPATH_OPERATOR_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x149344A0)
#define MS_INTERNAL_XML_XPATH_OPERATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x149344B0)
#define MS_INTERNAL_XML_XPATH_OPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14934540)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int Operator_TypeDefinitionIndex = 51100;

	class Operator : public ::MS::Internal::Xml::XPath::AstNode
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_invertOp()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Operator_TypeDefinitionIndex)->GetStaticField(0x26900, 2);
		}
		::MS::Internal::Xml::XPath::AstNode* _opnd1; // 0x10
		::MS::Internal::Xml::XPath::AstNode* _opnd2; // 0x18
		::MS::Internal::Xml::XPath::Operator_Op _opType; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_OPERATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::MS::Internal::Xml::XPath::Operator_Op E6B49DF44A8CE329, ::MS::Internal::Xml::XPath::AstNode* FFCAF4C70551FF17, ::MS::Internal::Xml::XPath::AstNode* F6E0E19D1A42EF0A)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Operator_Op, ::MS::Internal::Xml::XPath::AstNode*, ::MS::Internal::Xml::XPath::AstNode*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_OPERATOR__CTOR_OFFSET))(this, E6B49DF44A8CE329, FFCAF4C70551FF17, F6E0E19D1A42EF0A);
		}

		::MS::Internal::Xml::XPath::AstNode_AstType get_Type()
		{
			return ((::MS::Internal::Xml::XPath::AstNode_AstType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_OPERATOR_GET_TYPE_OFFSET))(this);
		}

		::System::Xml::XPath::XPathResultType get_ReturnType()
		{
			return ((::System::Xml::XPath::XPathResultType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_OPERATOR_GET_RETURNTYPE_OFFSET))(this);
		}
	};
}
