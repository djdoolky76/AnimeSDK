#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/NamespaceList.h"

namespace System { class String; }

#define SYSTEM_XML_SCHEMA_NAMESPACELISTV1COMPAT_ALLOWS_OFFSET UNITYSDK_OFFSET(0x149B7370)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTV1COMPAT__CTOR_OFFSET UNITYSDK_OFFSET(0x149B7560)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int NamespaceListV1Compat_TypeDefinitionIndex = 51249;

	class NamespaceListV1Compat : public ::System::Xml::Schema::NamespaceList
	{
	public:
		::System::Void _ctor(::System::String* B68E35D9EEDF9C17, ::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTV1COMPAT__CTOR_OFFSET))(this, B68E35D9EEDF9C17, F6C35320D9BA7FB0);
		}

		::System::Boolean Allows(::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTV1COMPAT_ALLOWS_OFFSET))(this, B7F66932B715F69C);
		}
	};
}
