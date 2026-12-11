#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class Encoding; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNamespaceManager; }

#define SYSTEM_XML_XMLPARSERCONTEXT_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x1490B020)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_DOCTYPENAME_OFFSET UNITYSDK_OFFSET(0x1490AE20)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1490ABE0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_HASDTDINFO_OFFSET UNITYSDK_OFFSET(0x1490AE40)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x1490AC90)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMESPACEMANAGER_OFFSET UNITYSDK_OFFSET(0x1490ACA0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x1490ABC0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_PUBLICID_OFFSET UNITYSDK_OFFSET(0x1490ABD0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x1490B030)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x1490AE30)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x1490ACB0)
#define SYSTEM_XML_XMLPARSERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1490ACC0)
#define SYSTEM_XML_XMLPARSERCONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1490AC40)
#define SYSTEM_XML_XMLPARSERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1490ABF0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlParserContext_TypeDefinitionIndex = 51042;

	class XmlParserContext : public ::System::Object
	{
	public:
		::System::String* _xmlLang; // 0x10
		::System::Xml::XmlNameTable* _nt; // 0x18
		::System::String* _docTypeName; // 0x20
		::System::String* _sysId; // 0x28
		::System::Xml::XmlNamespaceManager* _nsMgr; // 0x30
		::System::String* _baseURI; // 0x38
		::System::Text::Encoding* _encoding; // 0x40
		::System::String* _internalSubset; // 0x48
		::System::String* _pubId; // 0x50
		::System::Xml::XmlSpace _xmlSpace; // 0x58

		::System::Void _ctor(::System::Xml::XmlNameTable* B49AEAB50F921074, ::System::Xml::XmlNamespaceManager* EEA030CC82C26539, ::System::String* FEA943A2526802F6, ::System::Xml::XmlSpace B76E1E381D428080)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::Xml::XmlSpace))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT__CTOR_OFFSET))(this, B49AEAB50F921074, EEA030CC82C26539, FEA943A2526802F6, B76E1E381D428080);
		}

		::System::Void _ctor_1(::System::Xml::XmlNameTable* B49AEAB50F921074, ::System::Xml::XmlNamespaceManager* EEA030CC82C26539, ::System::String* B1588176BD29F1D1, ::System::String* ECFB946E356522ED, ::System::String* FDC0F7398E47ACFC, ::System::String* F0F3224D1F812E05, ::System::String* EB359C0D4ED39AA2, ::System::String* FEA943A2526802F6, ::System::Xml::XmlSpace B76E1E381D428080, ::System::Text::Encoding* B98F299977629D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT__CTOR_1_OFFSET))(this, B49AEAB50F921074, EEA030CC82C26539, B1588176BD29F1D1, ECFB946E356522ED, FDC0F7398E47ACFC, F0F3224D1F812E05, EB359C0D4ED39AA2, FEA943A2526802F6, B76E1E381D428080, B98F299977629D30);
		}

		::System::Void _ctor_2(::System::Xml::XmlNameTable* B49AEAB50F921074, ::System::Xml::XmlNamespaceManager* EEA030CC82C26539, ::System::String* B1588176BD29F1D1, ::System::String* ECFB946E356522ED, ::System::String* FDC0F7398E47ACFC, ::System::String* F0F3224D1F812E05, ::System::String* EB359C0D4ED39AA2, ::System::String* FEA943A2526802F6, ::System::Xml::XmlSpace B76E1E381D428080)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT__CTOR_2_OFFSET))(this, B49AEAB50F921074, EEA030CC82C26539, B1588176BD29F1D1, ECFB946E356522ED, FDC0F7398E47ACFC, F0F3224D1F812E05, EB359C0D4ED39AA2, FEA943A2526802F6, B76E1E381D428080);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMETABLE_OFFSET))(this);
		}

		::System::String* get_PublicId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_PUBLICID_OFFSET))(this);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_ENCODING_OFFSET))(this);
		}

		::System::String* get_InternalSubset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_INTERNALSUBSET_OFFSET))(this);
		}

		::System::Xml::XmlNamespaceManager* get_NamespaceManager()
		{
			return ((::System::Xml::XmlNamespaceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMESPACEMANAGER_OFFSET))(this);
		}

		::System::Xml::XmlSpace get_XmlSpace()
		{
			return ((::System::Xml::XmlSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLSPACE_OFFSET))(this);
		}

		::System::String* get_DocTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_DOCTYPENAME_OFFSET))(this);
		}

		::System::String* get_XmlLang()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLLANG_OFFSET))(this);
		}

		::System::Boolean get_HasDtdInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_HASDTDINFO_OFFSET))(this);
		}

		::System::String* get_BaseURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_BASEURI_OFFSET))(this);
		}

		::System::String* get_SystemId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLPARSERCONTEXT_GET_SYSTEMID_OFFSET))(this);
		}
	};
}
