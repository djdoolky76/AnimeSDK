#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Linq/LoadOptions.h"
#include "unitysdk/System/Xml/Linq/NamespaceCache.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class IXmlLineInfo; }
namespace System::Xml { class XmlReader; }
namespace System::Xml::Linq { class XContainer; }

#define SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER_READCONTENTFROM_1_OFFSET UNITYSDK_OFFSET(0x148592B0)
#define SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER_READCONTENTFROM_OFFSET UNITYSDK_OFFSET(0x148578B0)
#define SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14859210)
#define SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x148578A0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XContainer_ContentReader_TypeDefinitionIndex = 60836;

	class XContainer_ContentReader : public ::System::Object
	{
	public:
		::System::String* _baseUri; // 0x10
		::System::Xml::Linq::XContainer* _currentContainer; // 0x18
		::System::Xml::Linq::NamespaceCache _aCache; // 0x20
		::System::Xml::IXmlLineInfo* _lineInfo; // 0x30
		::System::Xml::Linq::NamespaceCache _eCache; // 0x38

		::System::Void _ctor(::System::Xml::Linq::XContainer* EAC7B73171AB499D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XContainer*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER__CTOR_OFFSET))(this, EAC7B73171AB499D);
		}

		::System::Void _ctor_1(::System::Xml::Linq::XContainer* EAC7B73171AB499D, ::System::Xml::XmlReader* AE218F7B6DB3A24C, ::System::Xml::Linq::LoadOptions F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XContainer*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER__CTOR_1_OFFSET))(this, EAC7B73171AB499D, AE218F7B6DB3A24C, F16C4ECA8B1113D9);
		}

		::System::Boolean ReadContentFrom(::System::Xml::Linq::XContainer* EAC7B73171AB499D, ::System::Xml::XmlReader* AE218F7B6DB3A24C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Linq::XContainer*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER_READCONTENTFROM_OFFSET))(this, EAC7B73171AB499D, AE218F7B6DB3A24C);
		}

		::System::Boolean ReadContentFrom_1(::System::Xml::Linq::XContainer* EAC7B73171AB499D, ::System::Xml::XmlReader* AE218F7B6DB3A24C, ::System::Xml::Linq::LoadOptions F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Linq::XContainer*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER_CONTENTREADER_READCONTENTFROM_1_OFFSET))(this, EAC7B73171AB499D, AE218F7B6DB3A24C, F16C4ECA8B1113D9);
		}
	};
}
