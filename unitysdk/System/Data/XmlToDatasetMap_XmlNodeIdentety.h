#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY_EQUALS_OFFSET UNITYSDK_OFFSET(0x14762260)
#define SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14762230)
#define SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY__CTOR_OFFSET UNITYSDK_OFFSET(0x1475E930)

namespace System::Data
{
	inline static constexpr unsigned int XmlToDatasetMap_XmlNodeIdentety_TypeDefinitionIndex = 54010;

	class XmlToDatasetMap_XmlNodeIdentety : public ::System::Object
	{
	public:
		::System::String* LocalName; // 0x10
		::System::String* NamespaceURI; // 0x18

		::System::Void _ctor(::System::String* FBB7F30DDE54DC56, ::System::String* F972584504BC2085)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY__CTOR_OFFSET))(this, FBB7F30DDE54DC56, F972584504BC2085);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_XMLNODEIDENTETY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
