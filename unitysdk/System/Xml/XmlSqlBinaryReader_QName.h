#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml { class SecureStringHasher; }

#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_CHECKPREFIXNS_OFFSET UNITYSDK_OFFSET(0x14822670)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_CLEAR_OFFSET UNITYSDK_OFFSET(0x14825790)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x1482A7C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1482A6B0)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_GETNSHASHCODE_OFFSET UNITYSDK_OFFSET(0x1482A700)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_MATCHNS_OFFSET UNITYSDK_OFFSET(0x14826F50)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_MATCHPREFIX_OFFSET UNITYSDK_OFFSET(0x14821810)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1482A9E0)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_SET_OFFSET UNITYSDK_OFFSET(0x1482A6A0)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14820280)
#define SYSTEM_XML_XMLSQLBINARYREADER_QNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x14826890)

namespace System::Xml
{
	inline static constexpr unsigned int XmlSqlBinaryReader_QName_TypeDefinitionIndex = 50774;

	struct alignas(8) XmlSqlBinaryReader_QName
	{
		::System::String* prefix; // 0x10
		::System::String* localname; // 0x18
		::System::String* namespaceUri; // 0x20

		::System::Void _ctor(::System::String* EBD30E67C619EA94, ::System::String* E1AD6D03225EB67A, ::System::String* E7A2631D1EFC8921)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME__CTOR_OFFSET))(this, EBD30E67C619EA94, E1AD6D03225EB67A, E7A2631D1EFC8921);
		}

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* E1AD6D03225EB67A, ::System::String* E7A2631D1EFC8921)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_SET_OFFSET))(this, EBD30E67C619EA94, E1AD6D03225EB67A, E7A2631D1EFC8921);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_CLEAR_OFFSET))(this);
		}

		::System::Boolean MatchNs(::System::String* E1AD6D03225EB67A, ::System::String* E7A2631D1EFC8921)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_MATCHNS_OFFSET))(this, E1AD6D03225EB67A, E7A2631D1EFC8921);
		}

		::System::Boolean MatchPrefix(::System::String* EBD30E67C619EA94, ::System::String* E1AD6D03225EB67A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_MATCHPREFIX_OFFSET))(this, EBD30E67C619EA94, E1AD6D03225EB67A);
		}

		::System::Void CheckPrefixNS(::System::String* EBD30E67C619EA94, ::System::String* A13E9DE48D369FFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_CHECKPREFIXNS_OFFSET))(this, EBD30E67C619EA94, A13E9DE48D369FFD);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 GetNSHashCode(::System::Xml::SecureStringHasher* BFD3ACF08C4FA054)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::SecureStringHasher*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_GETNSHASHCODE_OFFSET))(this, BFD3ACF08C4FA054);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Xml::XmlSqlBinaryReader_QName BF834F5665C88EA2, ::System::Xml::XmlSqlBinaryReader_QName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlSqlBinaryReader_QName, ::System::Xml::XmlSqlBinaryReader_QName))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_QNAME_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
