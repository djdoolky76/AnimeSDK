#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONCOLLECTIONFIXUPCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x149A5980)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONCOLLECTIONFIXUPCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x149A5990)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializationCollectionFixupCallback_TypeDefinitionIndex = 51210;

	class XmlSerializationCollectionFixupCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONCOLLECTIONFIXUPCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* B904F4E04F1C3620, ::System::Object* FE4F16DADF2E7C8F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONCOLLECTIONFIXUPCALLBACK_INVOKE_OFFSET))(this, B904F4E04F1C3620, FE4F16DADF2E7C8F);
		}
	};
}
