#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/PositionInfo.h"

namespace System::Xml { class IXmlLineInfo; }

#define SYSTEM_XML_READERPOSITIONINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x148A3AE0)
#define SYSTEM_XML_READERPOSITIONINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x148A3990)
#define SYSTEM_XML_READERPOSITIONINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x148A3A40)
#define SYSTEM_XML_READERPOSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x148A3B90)

namespace System::Xml
{
	inline static constexpr unsigned int ReaderPositionInfo_TypeDefinitionIndex = 50885;

	class ReaderPositionInfo : public ::System::Xml::PositionInfo
	{
	public:
		::System::Xml::IXmlLineInfo* lineInfo; // 0x10

		::System::Void _ctor(::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_READERPOSITIONINFO__CTOR_OFFSET))(this, A764593CD56DED14);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_READERPOSITIONINFO_GET_LINEPOSITION_OFFSET))(this);
		}

		::System::Boolean HasLineInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_READERPOSITIONINFO_HASLINEINFO_OFFSET))(this);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_READERPOSITIONINFO_GET_LINENUMBER_OFFSET))(this);
		}
	};
}
