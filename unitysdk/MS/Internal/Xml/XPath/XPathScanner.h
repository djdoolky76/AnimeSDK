#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/XPathScanner_LexKind.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_CANBEFUNCTION_OFFSET UNITYSDK_OFFSET(0x1481A3E0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_CURRENTCHAR_OFFSET UNITYSDK_OFFSET(0x148197E0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_KIND_OFFSET UNITYSDK_OFFSET(0x1481A620)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1481A600)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_NUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1481A6E0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x1481A610)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_SOURCETEXT_OFFSET UNITYSDK_OFFSET(0x1481A5F0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x14819980)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x14819920)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTLEX_OFFSET UNITYSDK_OFFSET(0x14819B40)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANFRACTION_OFFSET UNITYSDK_OFFSET(0x14819990)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNAME_OFFSET UNITYSDK_OFFSET(0x1481A630)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNUMBER_OFFSET UNITYSDK_OFFSET(0x1481A470)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANSTRING_OFFSET UNITYSDK_OFFSET(0x148197F0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SKIPSPACE_OFFSET UNITYSDK_OFFSET(0x1481A3F0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER__CTOR_OFFSET UNITYSDK_OFFSET(0x14819A70)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int XPathScanner_TypeDefinitionIndex = 50747;

	class XPathScanner : public ::System::Object
	{
	public:
		::System::String* _xpathExpr; // 0x10
		::System::Xml::XmlCharType _xmlCharType; // 0x18
		::System::String* _prefix; // 0x20
		::System::String* _stringValue; // 0x28
		::System::String* _name; // 0x30
		::System::Char _currentChar; // 0x38
		::System::Boolean _canBeFunction; // 0x3A
		::System::Byte _padding0[0x1];
		::System::Int32 _xpathExprIndex; // 0x3C
		::MS::Internal::Xml::XPath::XPathScanner_LexKind _kind; // 0x40
		::System::Byte _padding1[0x4];
		::System::Double _numberValue; // 0x48

		::System::Void _ctor(::System::String* B0CE372D661AA0E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER__CTOR_OFFSET))(this, B0CE372D661AA0E6);
		}

		::System::Char get_CurrentChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_CURRENTCHAR_OFFSET))(this);
		}

		::System::String* ScanString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANSTRING_OFFSET))(this);
		}

		::System::String* get_StringValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_STRINGVALUE_OFFSET))(this);
		}

		::System::Boolean NextChar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTCHAR_OFFSET))(this);
		}

		::System::Double ScanFraction()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANFRACTION_OFFSET))(this);
		}

		::System::Boolean get_CanBeFunction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_CANBEFUNCTION_OFFSET))(this);
		}

		::System::Void SkipSpace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SKIPSPACE_OFFSET))(this);
		}

		::System::Double ScanNumber()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNUMBER_OFFSET))(this);
		}

		::System::String* get_SourceText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_SOURCETEXT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_NAME_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_PREFIX_OFFSET))(this);
		}

		::MS::Internal::Xml::XPath::XPathScanner_LexKind get_Kind()
		{
			return ((::MS::Internal::Xml::XPath::XPathScanner_LexKind(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_KIND_OFFSET))(this);
		}

		::System::String* ScanName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNAME_OFFSET))(this);
		}

		::System::Double get_NumberValue()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_GET_NUMBERVALUE_OFFSET))(this);
		}

		::System::Boolean NextLex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTLEX_OFFSET))(this);
		}
	};
}
