#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode.h"
#include "unitysdk/MS/Internal/Xml/XPath/AstNode_AstType.h"
#include "unitysdk/MS/Internal/Xml/XPath/Function_FunctionType.h"
#include "unitysdk/System/Xml/XPath/XPathResultType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MS_INTERNAL_XML_XPATH_FUNCTION_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x148FD890)
#define MS_INTERNAL_XML_XPATH_FUNCTION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x148FD910)
#define MS_INTERNAL_XML_XPATH_FUNCTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x148FD800)
#define MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148DAB70)
#define MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x148DABD0)
#define MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x148DAA30)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int Function_TypeDefinitionIndex = 51023;

	class Function : public ::MS::Internal::Xml::XPath::AstNode
	{
	public:
		static ::Il2CppArray<::System::Xml::XPath::XPathResultType>** StaticGet_ReturnTypes()
		{
			return (::Il2CppArray<::System::Xml::XPath::XPathResultType>**)Il2CppClass::FromTypeDefinitionIndex(Function_TypeDefinitionIndex)->GetStaticField(0x265A8, 2);
		}
		::System::String* _name; // 0x10
		::System::String* _prefix; // 0x18
		::System::Collections::Generic::List_1<::MS::Internal::Xml::XPath::AstNode*>* _argumentList; // 0x20
		::MS::Internal::Xml::XPath::Function_FunctionType _functionType; // 0x28

		::System::Void _ctor(::MS::Internal::Xml::XPath::Function_FunctionType B5792FEEF623005E, ::MS::Internal::Xml::XPath::AstNode* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Function_FunctionType, ::MS::Internal::Xml::XPath::AstNode*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_OFFSET))(this, B5792FEEF623005E, EE977A3E50412A09);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::MS::Internal::Xml::XPath::Function_FunctionType B5792FEEF623005E, ::System::Collections::Generic::List_1<::MS::Internal::Xml::XPath::AstNode*>* AEEC07D59E973DB6)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Function_FunctionType, ::System::Collections::Generic::List_1<::MS::Internal::Xml::XPath::AstNode*>*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_1_OFFSET))(this, B5792FEEF623005E, AEEC07D59E973DB6);
		}

		::System::Void _ctor_2(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::Collections::Generic::List_1<::MS::Internal::Xml::XPath::AstNode*>* AEEC07D59E973DB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::MS::Internal::Xml::XPath::AstNode*>*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION__CTOR_2_OFFSET))(this, EBD30E67C619EA94, E72BDBB74FF9E4A2, AEEC07D59E973DB6);
		}

		::System::Xml::XPath::XPathResultType get_ReturnType()
		{
			return ((::System::Xml::XPath::XPathResultType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION_GET_RETURNTYPE_OFFSET))(this);
		}

		::MS::Internal::Xml::XPath::AstNode_AstType get_Type()
		{
			return ((::MS::Internal::Xml::XPath::AstNode_AstType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_FUNCTION_GET_TYPE_OFFSET))(this);
		}
	};
}
