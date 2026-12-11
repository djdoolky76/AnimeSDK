#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlBaseConverter.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml::Schema { class XmlSchemaType; }
namespace System::Xml::Schema { class XmlValueConverter; }

#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGELISTTYPE_OFFSET UNITYSDK_OFFSET(0x1487DA30)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x1487C800)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1487D0F0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x1487D870)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_ISLISTTYPE_OFFSET UNITYSDK_OFFSET(0x1487C6F0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_LISTASSTRING_OFFSET UNITYSDK_OFFSET(0x1487D3F0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_STRINGASLIST_OFFSET UNITYSDK_OFFSET(0x1487C8D0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_TOLIST_OFFSET UNITYSDK_OFFSET(0x1487C9F0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1487D780)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1487D7E0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1487D090)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlListConverter_TypeDefinitionIndex = 50822;

	class XmlListConverter : public ::System::Xml::Schema::XmlBaseConverter
	{
	public:
		::System::Xml::Schema::XmlValueConverter* atomicConverter; // 0x28

		::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* E338C11AE4A118A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_OFFSET))(this, E338C11AE4A118A3);
		}

		::System::Void _ctor_1(::System::Xml::Schema::XmlBaseConverter* B78E27B5FBC82D44)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlBaseConverter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_1_OFFSET))(this, B78E27B5FBC82D44);
		}

		::System::Void _ctor_2(::System::Xml::Schema::XmlBaseConverter* B78E27B5FBC82D44, ::System::Type* AB0BB6A3C1C2CF04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlBaseConverter*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER__CTOR_2_OFFSET))(this, B78E27B5FBC82D44, AB0BB6A3C1C2CF04);
		}

		::System::Boolean IsListType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_ISLISTTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* ChangeType(::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E, ::System::Xml::IXmlNamespaceResolver* BCA03CD22C0077DB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGETYPE_OFFSET))(this, E195662459BB85EA, F1728A9564642E7E, BCA03CD22C0077DB);
		}

		::System::Collections::Generic::List_1<::System::String*>* StringAsList(::System::String* E195662459BB85EA)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_STRINGASLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IList* ToList(::System::Object* E35136D3F9C59332, ::System::Xml::IXmlNamespaceResolver* BCA03CD22C0077DB)
		{
			return ((::System::Collections::IList*(*)(::PVOID, ::System::Object*, ::System::Xml::IXmlNamespaceResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_TOLIST_OFFSET))(this, E35136D3F9C59332, BCA03CD22C0077DB);
		}

		::System::Exception* CreateInvalidClrMappingException(::System::Type* E98ECB21E1E98506, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET))(this, E98ECB21E1E98506, F1728A9564642E7E);
		}

		::System::String* ListAsString(::System::Collections::IEnumerable* E35136D3F9C59332, ::System::Xml::IXmlNamespaceResolver* BCA03CD22C0077DB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::IEnumerable*, ::System::Xml::IXmlNamespaceResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_LISTASSTRING_OFFSET))(this, E35136D3F9C59332, BCA03CD22C0077DB);
		}

		static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlValueConverter* B78E27B5FBC82D44)
		{
			return ((::System::Xml::Schema::XmlValueConverter*(*)(::System::Xml::Schema::XmlValueConverter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATE_OFFSET))(B78E27B5FBC82D44);
		}

		::System::Object* ChangeListType(::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E, ::System::Xml::IXmlNamespaceResolver* BCA03CD22C0077DB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGELISTTYPE_OFFSET))(this, E195662459BB85EA, F1728A9564642E7E, BCA03CD22C0077DB);
		}
	};
}
