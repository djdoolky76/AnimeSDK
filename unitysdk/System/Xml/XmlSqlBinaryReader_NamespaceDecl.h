#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_XMLSQLBINARYREADER_NAMESPACEDECL__CTOR_OFFSET UNITYSDK_OFFSET(0x14820460)

namespace System::Xml
{
	inline static constexpr unsigned int XmlSqlBinaryReader_NamespaceDecl_TypeDefinitionIndex = 50777;

	class XmlSqlBinaryReader_NamespaceDecl : public ::System::Object
	{
	public:
		::System::Xml::XmlSqlBinaryReader_NamespaceDecl* scopeLink; // 0x10
		::System::String* prefix; // 0x18
		::System::Xml::XmlSqlBinaryReader_NamespaceDecl* prevLink; // 0x20
		::System::String* uri; // 0x28
		::System::Boolean implied; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 scope; // 0x34

		::System::Void _ctor(::System::String* EBD30E67C619EA94, ::System::String* FEDB8D96E622EDFA, ::System::Xml::XmlSqlBinaryReader_NamespaceDecl* F414FE7C67F4FA21, ::System::Xml::XmlSqlBinaryReader_NamespaceDecl* A524D9445EEE5F69, ::System::Int32 FD659D32BFBF0722, ::System::Boolean F0A530EFA90BDA42)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::XmlSqlBinaryReader_NamespaceDecl*, ::System::Xml::XmlSqlBinaryReader_NamespaceDecl*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NAMESPACEDECL__CTOR_OFFSET))(this, EBD30E67C619EA94, FEDB8D96E622EDFA, F414FE7C67F4FA21, A524D9445EEE5F69, FD659D32BFBF0722, F0A530EFA90BDA42);
		}
	};
}
