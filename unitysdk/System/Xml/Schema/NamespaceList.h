#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/NamespaceList_ListType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class ICollection; }
namespace System::Xml { class XmlQualifiedName; }

#define SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_1_OFFSET UNITYSDK_OFFSET(0x149B7460)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET UNITYSDK_OFFSET(0x149CF180)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_CLONE_OFFSET UNITYSDK_OFFSET(0x149CFA90)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_COMPARESETTOOTHER_OFFSET UNITYSDK_OFFSET(0x149CFC10)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_ENUMERATE_OFFSET UNITYSDK_OFFSET(0x149CFBA0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_EXCLUDED_OFFSET UNITYSDK_OFFSET(0x149CFC00)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x149D0D70)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_INTERSECTION_OFFSET UNITYSDK_OFFSET(0x149CF220)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_ISSUBSET_OFFSET UNITYSDK_OFFSET(0x149CFD30)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_REMOVENAMESPACE_OFFSET UNITYSDK_OFFSET(0x149CF1B0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x149D0160)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_UNION_OFFSET UNITYSDK_OFFSET(0x149D0640)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149CFB90)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x149B7570)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int NamespaceList_TypeDefinitionIndex = 51288;

	class NamespaceList : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* set; // 0x10
		::System::String* targetNamespace; // 0x18
		::System::Xml::Schema::NamespaceList_ListType type; // 0x20

		::System::Void _ctor(::System::String* B68E35D9EEDF9C17, ::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST__CTOR_OFFSET))(this, B68E35D9EEDF9C17, F6C35320D9BA7FB0);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Allows(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		::System::Void RemoveNamespace(::System::String* EBACBAA96FCAB934)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_REMOVENAMESPACE_OFFSET))(this, EBACBAA96FCAB934);
		}

		static ::System::Xml::Schema::NamespaceList* Intersection(::System::Xml::Schema::NamespaceList* B0B504433BD19049, ::System::Xml::Schema::NamespaceList* BB3C004A40F4E816, ::System::Boolean EA61253620FBC492)
		{
			return ((::System::Xml::Schema::NamespaceList*(*)(::System::Xml::Schema::NamespaceList*, ::System::Xml::Schema::NamespaceList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_INTERSECTION_OFFSET))(B0B504433BD19049, BB3C004A40F4E816, EA61253620FBC492);
		}

		::System::Collections::ICollection* get_Enumerate()
		{
			return ((::System::Collections::ICollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_ENUMERATE_OFFSET))(this);
		}

		::System::String* get_Excluded()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_EXCLUDED_OFFSET))(this);
		}

		::System::Xml::Schema::NamespaceList* CompareSetToOther(::System::Xml::Schema::NamespaceList* EA7DFFDE8620248D)
		{
			return ((::System::Xml::Schema::NamespaceList*(*)(::PVOID, ::System::Xml::Schema::NamespaceList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_COMPARESETTOOTHER_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Allows_1(::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_1_OFFSET))(this, B7F66932B715F69C);
		}

		static ::System::Boolean IsSubset(::System::Xml::Schema::NamespaceList* E54B8A3D701C64F7, ::System::Xml::Schema::NamespaceList* F5EB3F7473B5E7BB)
		{
			return ((::System::Boolean(*)(::System::Xml::Schema::NamespaceList*, ::System::Xml::Schema::NamespaceList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_ISSUBSET_OFFSET))(E54B8A3D701C64F7, F5EB3F7473B5E7BB);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_TOSTRING_OFFSET))(this);
		}

		static ::System::Xml::Schema::NamespaceList* Union(::System::Xml::Schema::NamespaceList* B0B504433BD19049, ::System::Xml::Schema::NamespaceList* BB3C004A40F4E816, ::System::Boolean EA61253620FBC492)
		{
			return ((::System::Xml::Schema::NamespaceList*(*)(::System::Xml::Schema::NamespaceList*, ::System::Xml::Schema::NamespaceList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_UNION_OFFSET))(B0B504433BD19049, BB3C004A40F4E816, EA61253620FBC492);
		}

		::System::Xml::Schema::NamespaceList_ListType get_Type()
		{
			return ((::System::Xml::Schema::NamespaceList_ListType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_TYPE_OFFSET))(this);
		}

		::System::Xml::Schema::NamespaceList* Clone()
		{
			return ((::System::Xml::Schema::NamespaceList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELIST_CLONE_OFFSET))(this);
		}
	};
}
