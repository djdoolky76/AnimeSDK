#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlSqlBinaryReader_SymbolTables.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_XMLSQLBINARYREADER_NESTEDBINXML__CTOR_OFFSET UNITYSDK_OFFSET(0x14829960)

namespace System::Xml
{
	inline static constexpr unsigned int XmlSqlBinaryReader_NestedBinXml_TypeDefinitionIndex = 50779;

	class XmlSqlBinaryReader_NestedBinXml : public ::System::Object
	{
	public:
		::System::Xml::XmlSqlBinaryReader_SymbolTables symbolTables; // 0x10
		::System::Xml::XmlSqlBinaryReader_NestedBinXml* next; // 0x30
		::System::Int32 docState; // 0x38

		::System::Void _ctor(::System::Xml::XmlSqlBinaryReader_SymbolTables ABEA66663AB68025, ::System::Int32 ED3299ABB57EF337, ::System::Xml::XmlSqlBinaryReader_NestedBinXml* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlSqlBinaryReader_SymbolTables, ::System::Int32, ::System::Xml::XmlSqlBinaryReader_NestedBinXml*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NESTEDBINXML__CTOR_OFFSET))(this, ABEA66663AB68025, ED3299ABB57EF337, FB114E0661DF0A10);
		}
	};
}
