#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/Function_FunctionType.h"
#include "unitysdk/System/Xml/XPath/XPathResultType.h"
#include "unitysdk/System/Object.h"

#define MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_ARGTYPES_OFFSET UNITYSDK_OFFSET(0x148DAFE0)
#define MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_FTYPE_OFFSET UNITYSDK_OFFSET(0x148DAFB0)
#define MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_MAXARGS_OFFSET UNITYSDK_OFFSET(0x148DAFD0)
#define MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_MINARGS_OFFSET UNITYSDK_OFFSET(0x148DAFC0)
#define MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x148DAA00)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int XPathParser_ParamInfo_TypeDefinitionIndex = 50991;

	class XPathParser_ParamInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Xml::XPath::XPathResultType>* _argTypes; // 0x10
		::System::Int32 _maxargs; // 0x18
		::MS::Internal::Xml::XPath::Function_FunctionType _ftype; // 0x1C
		::System::Int32 _minargs; // 0x20

		::System::Void _ctor(::MS::Internal::Xml::XPath::Function_FunctionType B5792FEEF623005E, ::System::Int32 F9B3E70188506357, ::System::Int32 BED136BE3851C194, ::Il2CppArray<::System::Xml::XPath::XPathResultType>* B2826A871FD0DB6B)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Function_FunctionType, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Xml::XPath::XPathResultType>*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO__CTOR_OFFSET))(this, B5792FEEF623005E, F9B3E70188506357, BED136BE3851C194, B2826A871FD0DB6B);
		}

		::MS::Internal::Xml::XPath::Function_FunctionType get_FType()
		{
			return ((::MS::Internal::Xml::XPath::Function_FunctionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_FTYPE_OFFSET))(this);
		}

		::System::Int32 get_Minargs()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_MINARGS_OFFSET))(this);
		}

		::System::Int32 get_Maxargs()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_MAXARGS_OFFSET))(this);
		}

		::Il2CppArray<::System::Xml::XPath::XPathResultType>* get_ArgTypes()
		{
			return ((::Il2CppArray<::System::Xml::XPath::XPathResultType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHPARSER_PARAMINFO_GET_ARGTYPES_OFFSET))(this);
		}
	};
}
