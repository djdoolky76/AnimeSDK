#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Xml::Linq { class XNamespace; }

#define SYSTEM_XML_LINQ_NAMESPACECACHE_GET_OFFSET UNITYSDK_OFFSET(0x14854AC0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int NamespaceCache_TypeDefinitionIndex = 60824;

	struct alignas(8) NamespaceCache
	{
		::System::Xml::Linq::XNamespace* _ns; // 0x10
		::System::String* _namespaceName; // 0x18

		::System::Xml::Linq::XNamespace* Get(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::Xml::Linq::XNamespace*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_NAMESPACECACHE_GET_OFFSET))(this, F2CF8622103FAEEF);
		}
	};
}
