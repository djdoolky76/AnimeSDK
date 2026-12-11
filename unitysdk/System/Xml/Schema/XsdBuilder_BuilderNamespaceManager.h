#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlNamespaceManager.h"

namespace System { class String; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDERNAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148D6170)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDERNAMESPACEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x148D5F10)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdBuilder_BuilderNamespaceManager_TypeDefinitionIndex = 50984;

	class XsdBuilder_BuilderNamespaceManager : public ::System::Xml::XmlNamespaceManager
	{
	public:
		::System::Xml::XmlNamespaceManager* nsMgr; // 0x48
		::System::Xml::XmlReader* reader; // 0x50

		::System::Void _ctor(::System::Xml::XmlNamespaceManager* EEA030CC82C26539, ::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNamespaceManager*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDERNAMESPACEMANAGER__CTOR_OFFSET))(this, EEA030CC82C26539, E7463CBF5EA2F720);
		}

		::System::String* LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDERNAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}
	};
}
