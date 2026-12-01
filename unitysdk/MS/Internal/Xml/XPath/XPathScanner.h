#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/XPathScanner_LexKind.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1F16F770)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTLEX_OFFSET UNITYSDK_OFFSET(0x1F16E440)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANFRACTION_OFFSET UNITYSDK_OFFSET(0x1F16F940)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNAME_OFFSET UNITYSDK_OFFSET(0x1F16FF80)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNUMBER_OFFSET UNITYSDK_OFFSET(0x1F16FCE0)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANSTRING_OFFSET UNITYSDK_OFFSET(0x1F16FA80)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER_SKIPSPACE_OFFSET UNITYSDK_OFFSET(0x1F16F810)
#define MS_INTERNAL_XML_XPATH_XPATHSCANNER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F16B880)

namespace MS::Internal::Xml::XPath
{
	inline static constexpr unsigned int XPathScanner_TypeDefinitionIndex = 1651;

	class XPathScanner : public ::System::Object
	{
	public:
		::System::String* stringValue; // 0x10
		::System::String* prefix; // 0x18
		::System::String* xpathExpr; // 0x20
		::System::String* name; // 0x28
		::System::Xml::XmlCharType xmlCharType; // 0x30
		::System::Double numberValue; // 0x38
		::System::Int32 xpathExprIndex; // 0x40
		::System::Char currentChar; // 0x44
		::System::Boolean canBeFunction; // 0x46
		::System::Byte _padding0[0x1];
		::MS::Internal::Xml::XPath::XPathScanner_LexKind kind; // 0x48

		::System::Void _ctor(::System::String* xpathExpr)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER__CTOR_OFFSET))(this, xpathExpr);
		}

		::System::Boolean NextChar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTCHAR_OFFSET))(this);
		}

		::System::Void SkipSpace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SKIPSPACE_OFFSET))(this);
		}

		::System::Boolean NextLex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_NEXTLEX_OFFSET))(this);
		}

		::System::Double ScanNumber()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNUMBER_OFFSET))(this);
		}

		::System::Double ScanFraction()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANFRACTION_OFFSET))(this);
		}

		::System::String* ScanString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANSTRING_OFFSET))(this);
		}

		::System::String* ScanName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MS_INTERNAL_XML_XPATH_XPATHSCANNER_SCANNAME_OFFSET))(this);
		}
	};
}
