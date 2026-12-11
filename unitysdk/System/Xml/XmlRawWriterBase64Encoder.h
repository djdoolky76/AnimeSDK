#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Base64Encoder.h"

namespace System::Xml { class XmlRawWriter; }

#define SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x1489E930)
#define SYSTEM_XML_XMLRAWWRITERBASE64ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1489E960)

namespace System::Xml
{
	inline static constexpr unsigned int XmlRawWriterBase64Encoder_TypeDefinitionIndex = 50873;

	class XmlRawWriterBase64Encoder : public ::System::Xml::Base64Encoder
	{
	public:
		::System::Xml::XmlRawWriter* rawWriter; // 0x28

		::System::Void _ctor(::System::Xml::XmlRawWriter* FE36BD01E1DFF86D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlRawWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRAWWRITERBASE64ENCODER__CTOR_OFFSET))(this, FE36BD01E1DFF86D);
		}

		::System::Void WriteChars(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_WRITECHARS_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
