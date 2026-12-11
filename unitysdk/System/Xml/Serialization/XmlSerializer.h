#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::IO { class TextReader; }
namespace System::IO { class TextWriter; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Serialization { class UnreferencedObjectEventArgs; }
namespace System::Xml::Serialization { class UnreferencedObjectEventHandler; }
namespace System::Xml::Serialization { class XmlAttributeEventArgs; }
namespace System::Xml::Serialization { class XmlAttributeEventHandler; }
namespace System::Xml::Serialization { class XmlAttributeOverrides; }
namespace System::Xml::Serialization { class XmlElementEventArgs; }
namespace System::Xml::Serialization { class XmlElementEventHandler; }
namespace System::Xml::Serialization { class XmlMapping; }
namespace System::Xml::Serialization { class XmlNodeEventArgs; }
namespace System::Xml::Serialization { class XmlNodeEventHandler; }
namespace System::Xml::Serialization { class XmlRootAttribute; }
namespace System::Xml::Serialization { class XmlSerializationReader; }
namespace System::Xml::Serialization { class XmlSerializationWriter; }
namespace System::Xml::Serialization { class XmlSerializerNamespaces; }
namespace System::Xml::Serialization { class XmlSerializer_SerializerData; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_1_OFFSET UNITYSDK_OFFSET(0x147FF110)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET UNITYSDK_OFFSET(0x147FFA50)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_1_OFFSET UNITYSDK_OFFSET(0x147FFAE0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET UNITYSDK_OFFSET(0x14800230)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_1_OFFSET UNITYSDK_OFFSET(0x147FF960)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_2_OFFSET UNITYSDK_OFFSET(0x147FFE50)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x147FF050)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_GET_MAPPING_OFFSET UNITYSDK_OFFSET(0x147FF950)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14800210)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNELEMENT_OFFSET UNITYSDK_OFFSET(0x147FFAC0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNNODE_OFFSET UNITYSDK_OFFSET(0x148001F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNREFERENCEDOBJECT_OFFSET UNITYSDK_OFFSET(0x147FF030)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_1_OFFSET UNITYSDK_OFFSET(0x147FF3F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_2_OFFSET UNITYSDK_OFFSET(0x147FFAB0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_3_OFFSET UNITYSDK_OFFSET(0x147FF530)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x147FF170)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14800260)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x147FF830)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializer_TypeDefinitionIndex = 50712;

	class XmlSerializer : public ::System::Object
	{
	public:
		static ::System::Collections::Hashtable** StaticGet_serializerTypes()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(XmlSerializer_TypeDefinitionIndex)->GetStaticField(0x26428, 2);
		}
		static ::System::Int32* StaticGet_generationThreshold()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XmlSerializer_TypeDefinitionIndex)->GetStaticField(0xA558, 1);
		}
		static ::System::Boolean* StaticGet_generatorFallback()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XmlSerializer_TypeDefinitionIndex)->GetStaticField(0xA55C, 1);
		}
		static ::System::Boolean* StaticGet_backgroundGeneration()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XmlSerializer_TypeDefinitionIndex)->GetStaticField(0xA55D, 1);
		}
		static ::System::Boolean* StaticGet_deleteTempFiles()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XmlSerializer_TypeDefinitionIndex)->GetStaticField(0xA55E, 1);
		}
		::System::Xml::Serialization::XmlMapping* typeMapping; // 0x10
		::System::Xml::Serialization::XmlNodeEventHandler* onUnknownNode; // 0x18
		::System::Xml::Serialization::XmlElementEventHandler* onUnknownElement; // 0x20
		::System::Xml::Serialization::XmlAttributeEventHandler* onUnknownAttribute; // 0x28
		::System::Xml::Serialization::UnreferencedObjectEventHandler* onUnreferencedObject; // 0x30
		::System::Xml::Serialization::XmlSerializer_SerializerData* serializerData; // 0x38
		::System::Boolean customSerializer; // 0x40

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlAttributeOverrides* A2E6872D8C9BA9D2, ::Il2CppArray<::System::Type*>* A6DD5E7395689B11, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::Il2CppArray<::System::Type*>*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER__CTOR_OFFSET))(this, F001312809ED3B48, A2E6872D8C9BA9D2, A6DD5E7395689B11, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER__CCTOR_OFFSET))();
		}

		::System::Void OnUnreferencedObject(::System::Xml::Serialization::UnreferencedObjectEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::UnreferencedObjectEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNREFERENCEDOBJECT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Object* Deserialize(::System::Xml::XmlReader* E7AAA4DFFC9047AF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET))(this, E7AAA4DFFC9047AF);
		}

		::System::Void Serialize(::System::Object* F16C4ECA8B1113D9, ::System::Xml::Serialization::XmlSerializationWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::Serialization::XmlSerializationWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET))(this, F16C4ECA8B1113D9, B206610914361C19);
		}

		::System::Void Serialize_1(::System::IO::TextWriter* BE53A7828A473BF2, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_1_OFFSET))(this, BE53A7828A473BF2, F16C4ECA8B1113D9);
		}

		::System::Xml::Serialization::XmlMapping* get_Mapping()
		{
			return ((::System::Xml::Serialization::XmlMapping*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_GET_MAPPING_OFFSET))(this);
		}

		::System::Object* Deserialize_1(::System::IO::TextReader* BB07D7A6611025A7)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_1_OFFSET))(this, BB07D7A6611025A7);
		}

		::System::Xml::Serialization::XmlSerializationReader* CreateReader()
		{
			return ((::System::Xml::Serialization::XmlSerializationReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET))(this);
		}

		::System::Xml::Serialization::XmlSerializationReader* CreateReader_1(::System::Xml::Serialization::XmlMapping* E129D582692B72C2)
		{
			return ((::System::Xml::Serialization::XmlSerializationReader*(*)(::PVOID, ::System::Xml::Serialization::XmlMapping*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_1_OFFSET))(this, E129D582692B72C2);
		}

		::System::Void Serialize_2(::System::Xml::XmlWriter* FF06656B541952F7, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_2_OFFSET))(this, FF06656B541952F7, F16C4ECA8B1113D9);
		}

		::System::Void OnUnknownElement(::System::Xml::Serialization::XmlElementEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlElementEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNELEMENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void Serialize_3(::System::Xml::XmlWriter* FF06656B541952F7, ::System::Object* F16C4ECA8B1113D9, ::System::Xml::Serialization::XmlSerializerNamespaces* B68E35D9EEDF9C17)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Object*, ::System::Xml::Serialization::XmlSerializerNamespaces*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_3_OFFSET))(this, FF06656B541952F7, F16C4ECA8B1113D9, B68E35D9EEDF9C17);
		}

		::System::Object* Deserialize_2(::System::Xml::Serialization::XmlSerializationReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Serialization::XmlSerializationReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_2_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void OnUnknownNode(::System::Xml::Serialization::XmlNodeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlNodeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNNODE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnUnknownAttribute(::System::Xml::Serialization::XmlAttributeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlAttributeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNATTRIBUTE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Xml::Serialization::XmlSerializationWriter* CreateWriter()
		{
			return ((::System::Xml::Serialization::XmlSerializationWriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET))(this);
		}

		::System::Xml::Serialization::XmlSerializationWriter* CreateWriter_1(::System::Xml::Serialization::XmlMapping* E129D582692B72C2)
		{
			return ((::System::Xml::Serialization::XmlSerializationWriter*(*)(::PVOID, ::System::Xml::Serialization::XmlMapping*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_1_OFFSET))(this, E129D582692B72C2);
		}
	};
}
