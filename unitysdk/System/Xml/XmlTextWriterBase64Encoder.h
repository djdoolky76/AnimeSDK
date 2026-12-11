#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Base64Encoder.h"

namespace System::Xml { class XmlTextEncoder; }

#define SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x148B2F90)
#define SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x148B2F60)

namespace System::Xml
{
	inline static constexpr unsigned int XmlTextWriterBase64Encoder_TypeDefinitionIndex = 50918;

	class XmlTextWriterBase64Encoder : public ::System::Xml::Base64Encoder
	{
	public:
		::System::Xml::XmlTextEncoder* xmlTextEncoder; // 0x28

		::System::Void _ctor(::System::Xml::XmlTextEncoder* EE8E7C82CF2BED9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlTextEncoder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER__CTOR_OFFSET))(this, EE8E7C82CF2BED9E);
		}

		::System::Void WriteChars(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_WRITECHARS_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
