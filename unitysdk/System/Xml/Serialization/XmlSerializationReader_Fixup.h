#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Serialization { class XmlSerializationFixupCallback; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x149A3DA0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_IDS_OFFSET UNITYSDK_OFFSET(0x149A3DB0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x149A3DC0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP__CTOR_OFFSET UNITYSDK_OFFSET(0x149A3D70)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializationReader_Fixup_TypeDefinitionIndex = 51194;

	class XmlSerializationReader_Fixup : public ::System::Object
	{
	public:
		::System::Xml::Serialization::XmlSerializationFixupCallback* callback; // 0x10
		::System::Object* source; // 0x18
		::Il2CppArray<::System::String*>* ids; // 0x20

		::System::Void _ctor(::System::Object* F16C4ECA8B1113D9, ::System::Xml::Serialization::XmlSerializationFixupCallback* B3D271288425E9AB, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::Serialization::XmlSerializationFixupCallback*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP__CTOR_OFFSET))(this, F16C4ECA8B1113D9, B3D271288425E9AB, A8641AFB2F850245);
		}

		::System::Xml::Serialization::XmlSerializationFixupCallback* get_Callback()
		{
			return ((::System::Xml::Serialization::XmlSerializationFixupCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_CALLBACK_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_Ids()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_IDS_OFFSET))(this);
		}

		::System::Object* get_Source()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_SOURCE_OFFSET))(this);
		}
	};
}
