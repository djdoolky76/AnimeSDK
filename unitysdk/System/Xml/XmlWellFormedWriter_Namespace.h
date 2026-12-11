#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlWellFormedWriter_NamespaceKind.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Xml { class XmlRawWriter; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_SET_OFFSET UNITYSDK_OFFSET(0x149DE390)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_WRITEDECL_OFFSET UNITYSDK_OFFSET(0x149DD8C0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlWellFormedWriter_Namespace_TypeDefinitionIndex = 51325;

	struct alignas(8) XmlWellFormedWriter_Namespace
	{
		::System::String* prefix; // 0x10
		::System::String* namespaceUri; // 0x18
		::System::Xml::XmlWellFormedWriter_NamespaceKind kind; // 0x20
		::System::Int32 prevNsIndex; // 0x24

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* A13E9DE48D369FFD, ::System::Xml::XmlWellFormedWriter_NamespaceKind E5BF7136563FAB18)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::XmlWellFormedWriter_NamespaceKind))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_SET_OFFSET))(this, EBD30E67C619EA94, A13E9DE48D369FFD, E5BF7136563FAB18);
		}

		::System::Void WriteDecl(::System::Xml::XmlWriter* B206610914361C19, ::System::Xml::XmlRawWriter* FE36BD01E1DFF86D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Xml::XmlRawWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_WRITEDECL_OFFSET))(this, B206610914361C19, FE36BD01E1DFF86D);
		}
	};
}
