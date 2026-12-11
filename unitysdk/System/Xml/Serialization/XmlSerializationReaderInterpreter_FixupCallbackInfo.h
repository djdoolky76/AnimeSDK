#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Serialization { class ClassMap; }
namespace System::Xml::Serialization { class XmlSerializationReaderInterpreter; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_FIXUPMEMBERS_OFFSET UNITYSDK_OFFSET(0x14818930)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14816270)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializationReaderInterpreter_FixupCallbackInfo_TypeDefinitionIndex = 50729;

	class XmlSerializationReaderInterpreter_FixupCallbackInfo : public ::System::Object
	{
	public:
		::System::Xml::Serialization::ClassMap* _map; // 0x10
		::System::Xml::Serialization::XmlSerializationReaderInterpreter* _sri; // 0x18
		::System::Boolean _isValueList; // 0x20

		::System::Void _ctor(::System::Xml::Serialization::XmlSerializationReaderInterpreter* EC0AAD216B7571B0, ::System::Xml::Serialization::ClassMap* EF30CD605774051C, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlSerializationReaderInterpreter*, ::System::Xml::Serialization::ClassMap*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO__CTOR_OFFSET))(this, EC0AAD216B7571B0, EF30CD605774051C, B63680912B053D2A);
		}

		::System::Void FixupMembers(::System::Object* AFA5B14EB35EEB56)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_FIXUPMEMBERS_OFFSET))(this, AFA5B14EB35EEB56);
		}
	};
}
