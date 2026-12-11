#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Xml::Serialization { class XmlAttributeOverrides; }
namespace System::Xml::Serialization { class XmlRootAttribute; }
namespace System::Xml::Serialization { class XmlSerializer; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_1_OFFSET UNITYSDK_OFFSET(0x1487B570)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_2_OFFSET UNITYSDK_OFFSET(0x1487B7D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_OFFSET UNITYSDK_OFFSET(0x1487B540)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1487B4E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1487B4D0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializerFactory_TypeDefinitionIndex = 50819;

	class XmlSerializerFactory : public ::System::Object
	{
	public:
		static ::System::Collections::Hashtable** StaticGet_serializersBySource()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(XmlSerializerFactory_TypeDefinitionIndex)->GetStaticField(0x26540, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY__CCTOR_OFFSET))();
		}

		::System::Xml::Serialization::XmlSerializer* CreateSerializer(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7)
		{
			return ((::System::Xml::Serialization::XmlSerializer*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_OFFSET))(this, F001312809ED3B48, BC540AF61DCC47B7);
		}

		::System::Xml::Serialization::XmlSerializer* CreateSerializer_1(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlAttributeOverrides* A2E6872D8C9BA9D2, ::Il2CppArray<::System::Type*>* A6DD5E7395689B11, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlSerializer*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::Il2CppArray<::System::Type*>*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_1_OFFSET))(this, F001312809ED3B48, A2E6872D8C9BA9D2, A6DD5E7395689B11, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlSerializer* CreateSerializer_2(::System::Type* F001312809ED3B48)
		{
			return ((::System::Xml::Serialization::XmlSerializer*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERFACTORY_CREATESERIALIZER_2_OFFSET))(this, F001312809ED3B48);
		}
	};
}
