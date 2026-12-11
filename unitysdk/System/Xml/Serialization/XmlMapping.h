#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/SerializationFormat.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Serialization { class ObjectMap; }
namespace System::Xml::Serialization { class SerializationSource; }

#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x147F2AA0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x147F2AB0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x147F2A80)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_OBJECTMAP_OFFSET UNITYSDK_OFFSET(0x147F2A90)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_RELATEDMAPS_OFFSET UNITYSDK_OFFSET(0x147F2AC0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x147F2A40)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SETKEY_OFFSET UNITYSDK_OFFSET(0x147F2AD0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_FORMAT_OFFSET UNITYSDK_OFFSET(0x147F2A50)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_OBJECTMAP_OFFSET UNITYSDK_OFFSET(0x147F2AE0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_RELATEDMAPS_OFFSET UNITYSDK_OFFSET(0x147F2A60)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x147F2A70)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlMapping_TypeDefinitionIndex = 50676;

	class XmlMapping : public ::System::Object
	{
	public:
		::System::Xml::Serialization::ObjectMap* map; // 0x10
		::System::String* _namespace; // 0x18
		::System::Xml::Serialization::SerializationSource* source; // 0x20
		::System::String* key; // 0x28
		::System::Collections::ArrayList* relatedMaps; // 0x30
		::System::String* _elementName; // 0x38
		::System::Xml::Serialization::SerializationFormat format; // 0x40

		::System::Void _ctor(::System::String* EDD5FC7C0A8E2076, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING__CTOR_OFFSET))(this, EDD5FC7C0A8E2076, B7F66932B715F69C);
		}

		::System::Xml::Serialization::SerializationSource* get_Source()
		{
			return ((::System::Xml::Serialization::SerializationSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_SOURCE_OFFSET))(this);
		}

		::System::Void set_Format(::System::Xml::Serialization::SerializationFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::SerializationFormat))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_FORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RelatedMaps(::System::Collections::ArrayList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_RELATEDMAPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_NAMESPACE_OFFSET))(this);
		}

		::System::Xml::Serialization::ObjectMap* get_ObjectMap()
		{
			return ((::System::Xml::Serialization::ObjectMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_OBJECTMAP_OFFSET))(this);
		}

		::System::String* get_ElementName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_ELEMENTNAME_OFFSET))(this);
		}

		::System::Xml::Serialization::SerializationFormat get_Format()
		{
			return ((::System::Xml::Serialization::SerializationFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_FORMAT_OFFSET))(this);
		}

		::System::Collections::ArrayList* get_RelatedMaps()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_RELATEDMAPS_OFFSET))(this);
		}

		::System::Void SetKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SETKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_ObjectMap(::System::Xml::Serialization::ObjectMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::ObjectMap*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_OBJECTMAP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
