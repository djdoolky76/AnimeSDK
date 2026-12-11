#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Serialization { class XmlSerializationWriterInterpreter; }
namespace System::Xml::Serialization { class XmlTypeMapping; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEENUM_OFFSET UNITYSDK_OFFSET(0x14899160)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEOBJECT_OFFSET UNITYSDK_OFFSET(0x14899100)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x148970B0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializationWriterInterpreter_CallbackInfo_TypeDefinitionIndex = 50848;

	class XmlSerializationWriterInterpreter_CallbackInfo : public ::System::Object
	{
	public:
		::System::Xml::Serialization::XmlTypeMapping* _typeMap; // 0x10
		::System::Xml::Serialization::XmlSerializationWriterInterpreter* _swi; // 0x18

		::System::Void _ctor(::System::Xml::Serialization::XmlSerializationWriterInterpreter* FDF971842D6F6819, ::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlSerializationWriterInterpreter*, ::System::Xml::Serialization::XmlTypeMapping*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO__CTOR_OFFSET))(this, FDF971842D6F6819, F2AF16F3C4A86914);
		}

		::System::Void WriteObject(::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEOBJECT_OFFSET))(this, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteEnum(::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEENUM_OFFSET))(this, EC4DC4C8A2EBB17F);
		}
	};
}
