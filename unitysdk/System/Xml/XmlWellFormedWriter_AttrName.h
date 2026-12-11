#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_ISDUPLICATE_OFFSET UNITYSDK_OFFSET(0x149E4740)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_SET_OFFSET UNITYSDK_OFFSET(0x149E4720)

namespace System::Xml
{
	inline static constexpr unsigned int XmlWellFormedWriter_AttrName_TypeDefinitionIndex = 51326;

	struct alignas(8) XmlWellFormedWriter_AttrName
	{
		::System::String* prefix; // 0x10
		::System::String* namespaceUri; // 0x18
		::System::String* localName; // 0x20
		::System::Int32 prev; // 0x28

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56, ::System::String* A13E9DE48D369FFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_SET_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56, A13E9DE48D369FFD);
		}

		::System::Boolean IsDuplicate(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56, ::System::String* A13E9DE48D369FFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRNAME_ISDUPLICATE_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56, A13E9DE48D369FFD);
		}
	};
}
