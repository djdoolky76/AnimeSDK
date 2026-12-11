#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Xml { class XmlRawWriter; }

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_SET_OFFSET UNITYSDK_OFFSET(0x149DBA20)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x149E3DF0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x149E10C0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlWellFormedWriter_ElementScope_TypeDefinitionIndex = 51323;

	struct alignas(8) XmlWellFormedWriter_ElementScope
	{
		::System::Int32 prevNSTop; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* prefix; // 0x18
		::System::String* localName; // 0x20
		::System::String* namespaceUri; // 0x28
		::System::Xml::XmlSpace xmlSpace; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* xmlLang; // 0x38

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56, ::System::String* A13E9DE48D369FFD, ::System::Int32 A15AEC4EB6750886)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_SET_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56, A13E9DE48D369FFD, A15AEC4EB6750886);
		}

		::System::Void WriteEndElement(::System::Xml::XmlRawWriter* FE36BD01E1DFF86D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlRawWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEENDELEMENT_OFFSET))(this, FE36BD01E1DFF86D);
		}

		::System::Void WriteFullEndElement(::System::Xml::XmlRawWriter* FE36BD01E1DFF86D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlRawWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWELLFORMEDWRITER_ELEMENTSCOPE_WRITEFULLENDELEMENT_OFFSET))(this, FE36BD01E1DFF86D);
		}
	};
}
