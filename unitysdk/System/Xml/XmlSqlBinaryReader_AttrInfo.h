#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlSqlBinaryReader_QName.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Xml { class SecureStringHasher; }

#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_ADJUSTPOSITION_OFFSET UNITYSDK_OFFSET(0x14828110)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_GETLOCALNAMEANDNAMESPACEURIANDHASH_OFFSET UNITYSDK_OFFSET(0x14824D60)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_GETLOCALNAMEANDNAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x14820150)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_MATCHHASHNS_OFFSET UNITYSDK_OFFSET(0x14824E30)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_MATCHNS_OFFSET UNITYSDK_OFFSET(0x14820160)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_SET_1_OFFSET UNITYSDK_OFFSET(0x148245A0)
#define SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_SET_OFFSET UNITYSDK_OFFSET(0x148268A0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlSqlBinaryReader_AttrInfo_TypeDefinitionIndex = 50776;

	struct alignas(8) XmlSqlBinaryReader_AttrInfo
	{
		::System::Xml::XmlSqlBinaryReader_QName name; // 0x10
		::System::String* val; // 0x28
		::System::Int32 contentPos; // 0x30
		::System::Int32 hashCode; // 0x34
		::System::Int32 prevHash; // 0x38

		::System::Void Set(::System::Xml::XmlSqlBinaryReader_QName FE6160C56CD6FF71, ::System::String* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlSqlBinaryReader_QName, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_SET_OFFSET))(this, FE6160C56CD6FF71, EA22924C70403BEB);
		}

		::System::Void Set_1(::System::Xml::XmlSqlBinaryReader_QName FE6160C56CD6FF71, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlSqlBinaryReader_QName, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_SET_1_OFFSET))(this, FE6160C56CD6FF71, AF78CCBDE604A425);
		}

		::System::Void GetLocalnameAndNamespaceUri(::System::String*& FB27321669BF14BD, ::System::String*& A13E9DE48D369FFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_GETLOCALNAMEANDNAMESPACEURI_OFFSET))(this, FB27321669BF14BD, A13E9DE48D369FFD);
		}

		::System::Int32 GetLocalnameAndNamespaceUriAndHash(::System::Xml::SecureStringHasher* BFD3ACF08C4FA054, ::System::String*& FB27321669BF14BD, ::System::String*& A13E9DE48D369FFD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::SecureStringHasher*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_GETLOCALNAMEANDNAMESPACEURIANDHASH_OFFSET))(this, BFD3ACF08C4FA054, FB27321669BF14BD, A13E9DE48D369FFD);
		}

		::System::Boolean MatchNS(::System::String* FB27321669BF14BD, ::System::String* A13E9DE48D369FFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_MATCHNS_OFFSET))(this, FB27321669BF14BD, A13E9DE48D369FFD);
		}

		::System::Boolean MatchHashNS(::System::Int32 A558629AC86B2EC8, ::System::String* FB27321669BF14BD, ::System::String* A13E9DE48D369FFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_MATCHHASHNS_OFFSET))(this, A558629AC86B2EC8, FB27321669BF14BD, A13E9DE48D369FFD);
		}

		::System::Void AdjustPosition(::System::Int32 E1CA2B10EDC24468)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ATTRINFO_ADJUSTPOSITION_OFFSET))(this, E1CA2B10EDC24468);
		}
	};
}
