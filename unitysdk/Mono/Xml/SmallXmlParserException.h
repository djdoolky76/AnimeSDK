#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"

namespace System { class String; }

#define MONO_XML_SMALLXMLPARSEREXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14380B90)

namespace Mono::Xml
{
	inline static constexpr unsigned int SmallXmlParserException_TypeDefinitionIndex = 43214;

	class SmallXmlParserException : public ::System::SystemException
	{
	public:
		::System::Int32 line; // 0x90
		::System::Int32 column; // 0x94

		::System::Void _ctor(::System::String* F07B6055D5A1CF3E, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_XML_SMALLXMLPARSEREXCEPTION__CTOR_OFFSET))(this, F07B6055D5A1CF3E, FE365B8C6E97B6BF, BADA50C22872E992);
		}
	};
}
