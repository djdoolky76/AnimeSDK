#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Xml::Schema { class XmlSchema; }

#define SYSTEM_XML_SCHEMA_CHAMELEONKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x149A72B0)
#define SYSTEM_XML_SCHEMA_CHAMELEONKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x149A73F0)
#define SYSTEM_XML_SCHEMA_CHAMELEONKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x149A7480)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ChameleonKey_TypeDefinitionIndex = 51218;

	class ChameleonKey : public ::System::Object
	{
	public:
		::System::Xml::Schema::XmlSchema* originalSchema; // 0x10
		::System::String* targetNS; // 0x18
		::System::Uri* chameleonLocation; // 0x20
		::System::Int32 hashCode; // 0x28

		::System::Void _ctor(::System::String* B7F66932B715F69C, ::System::Xml::Schema::XmlSchema* B5308A06623E7CF6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_CHAMELEONKEY__CTOR_OFFSET))(this, B7F66932B715F69C, B5308A06623E7CF6);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_CHAMELEONKEY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_CHAMELEONKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
