#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_XML_XMLNAMESPACEMANAGER_NAMESPACEDECLARATION_SET_OFFSET UNITYSDK_OFFSET(0x149B5460)

namespace System::Xml
{
	inline static constexpr unsigned int XmlNamespaceManager_NamespaceDeclaration_TypeDefinitionIndex = 51235;

	struct alignas(8) XmlNamespaceManager_NamespaceDeclaration
	{
		::System::String* prefix; // 0x10
		::System::String* uri; // 0x18
		::System::Int32 scopeId; // 0x20
		::System::Int32 previousNsIndex; // 0x24

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* A5C4E8F89092F484, ::System::Int32 B135B9FEB9B96992, ::System::Int32 A5B080D6C78E855C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLNAMESPACEMANAGER_NAMESPACEDECLARATION_SET_OFFSET))(this, EBD30E67C619EA94, A5C4E8F89092F484, B135B9FEB9B96992, A5B080D6C78E855C);
		}
	};
}
