#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlAsyncCheckReaderWithLineInfo.h"
#include "unitysdk/System/Xml/XmlNamespaceScope.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET UNITYSDK_OFFSET(0x148A9EF0)
#define SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148A9E40)
#define SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x148A9FA0)
#define SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS__CTOR_OFFSET UNITYSDK_OFFSET(0x148A3070)

namespace System::Xml
{
	inline static constexpr unsigned int XmlAsyncCheckReaderWithLineInfoNS_TypeDefinitionIndex = 50901;

	class XmlAsyncCheckReaderWithLineInfoNS : public ::System::Xml::XmlAsyncCheckReaderWithLineInfo
	{
	public:
		::System::Xml::IXmlNamespaceResolver* readerAsIXmlNamespaceResolver; // 0x28

		::System::Void _ctor(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::String* System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* System_Xml_IXmlNamespaceResolver_GetNamespacesInScope(::System::Xml::XmlNamespaceScope FD659D32BFBF0722)
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Xml::XmlNamespaceScope))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET))(this, FD659D32BFBF0722);
		}

		::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLASYNCCHECKREADERWITHLINEINFONS_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET))(this, F2CF8622103FAEEF);
		}
	};
}
