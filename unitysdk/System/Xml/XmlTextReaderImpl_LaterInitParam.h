#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlTextReaderImpl_InitInputType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::IO { class TextReader; }
namespace System::Xml { class XmlParserContext; }
namespace System::Xml { class XmlResolver; }

#define SYSTEM_XML_XMLTEXTREADERIMPL_LATERINITPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14861CF0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlTextReaderImpl_LaterInitParam_TypeDefinitionIndex = 50807;

	class XmlTextReaderImpl_LaterInitParam : public ::System::Object
	{
	public:
		::System::IO::Stream* inputStream; // 0x10
		::System::Xml::XmlParserContext* inputContext; // 0x18
		::System::Uri* inputbaseUri; // 0x20
		::Il2CppArray<::System::Byte>* inputBytes; // 0x28
		::System::String* inputUriStr; // 0x30
		::System::IO::TextReader* inputTextReader; // 0x38
		::System::Xml::XmlResolver* inputUriResolver; // 0x40
		::System::Boolean useAsync; // 0x48
		::System::Byte _padding0[0x3];
		::System::Xml::XmlTextReaderImpl_InitInputType initType; // 0x4C
		::System::Int32 inputByteCount; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTREADERIMPL_LATERINITPARAM__CTOR_OFFSET))(this);
		}
	};
}
