#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode_AstType.h"
#include "unitysdk/System/Xml/XPath/XPathResultType.h"

namespace System { class String; }

#define MS_INTERNAL_XML_XPATH_VARIABLE_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x14925690)
#define MS_INTERNAL_XML_XPATH_VARIABLE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x149256A0)
#define MS_INTERNAL_XML_XPATH_VARIABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x148D94E0)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int Variable_TypeDefinitionIndex = 51094;

	class Variable : public ::MS::Internal::Xml::XPath::AstNode
	{
	public:
		::System::String* _localname; // 0x10
		::System::String* _prefix; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_VARIABLE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, EBD30E67C619EA94);
		}

		::System::Xml::XPath::XPathResultType get_ReturnType()
		{
			return ((::System::Xml::XPath::XPathResultType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_VARIABLE_GET_RETURNTYPE_OFFSET))(this);
		}

		::MS::Internal::Xml::XPath::AstNode_AstType get_Type()
		{
			return ((::MS::Internal::Xml::XPath::AstNode_AstType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_VARIABLE_GET_TYPE_OFFSET))(this);
		}
	};
}
