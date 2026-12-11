#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class WeakReference; }
namespace System::Xml::Linq { class XName; }
namespace System::Xml::Linq { template <typename T> class XHashtable_1; }

#define SYSTEM_XML_LINQ_XNAMESPACE_ENSURENAMESPACE_OFFSET UNITYSDK_OFFSET(0x1485EAF0)
#define SYSTEM_XML_LINQ_XNAMESPACE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1485EE00)
#define SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTLOCALNAME_OFFSET UNITYSDK_OFFSET(0x1485EDA0)
#define SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1485ED10)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1485EE60)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_1_OFFSET UNITYSDK_OFFSET(0x14855BB0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET UNITYSDK_OFFSET(0x14855A80)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_1_OFFSET UNITYSDK_OFFSET(0x14855700)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_NAMESPACENAME_OFFSET UNITYSDK_OFFSET(0x1485ED80)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_NONE_OFFSET UNITYSDK_OFFSET(0x14855B90)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET UNITYSDK_OFFSET(0x148537B0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_XMLNS_OFFSET UNITYSDK_OFFSET(0x1485EDC0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_XML_OFFSET UNITYSDK_OFFSET(0x1485EAB0)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14855D10)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1485EE10)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1485EBB0)
#define SYSTEM_XML_LINQ_XNAMESPACE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1485ED90)
#define SYSTEM_XML_LINQ_XNAMESPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x1485EBC0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XNamespace_TypeDefinitionIndex = 60849;

	class XNamespace : public ::System::Object
	{
	public:
		static ::System::WeakReference** StaticGet_s_refXml()
		{
			return (::System::WeakReference**)Il2CppClass::FromTypeDefinitionIndex(XNamespace_TypeDefinitionIndex)->GetStaticField(0x25F20, 2);
		}
		static ::System::WeakReference** StaticGet_s_refXmlns()
		{
			return (::System::WeakReference**)Il2CppClass::FromTypeDefinitionIndex(XNamespace_TypeDefinitionIndex)->GetStaticField(0x25F28, 2);
		}
		static ::System::WeakReference** StaticGet_s_refNone()
		{
			return (::System::WeakReference**)Il2CppClass::FromTypeDefinitionIndex(XNamespace_TypeDefinitionIndex)->GetStaticField(0x25F30, 2);
		}
		static ::System::Xml::Linq::XHashtable_1<::System::WeakReference*>** StaticGet_s_namespaces()
		{
			return (::System::Xml::Linq::XHashtable_1<::System::WeakReference*>**)Il2CppClass::FromTypeDefinitionIndex(XNamespace_TypeDefinitionIndex)->GetStaticField(0x25F38, 2);
		}
		::System::Xml::Linq::XHashtable_1<::System::Xml::Linq::XName*>* _names; // 0x10
		::System::String* _namespaceName; // 0x18
		::System::Int32 _hashCode; // 0x20

		::System::Void _ctor(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE__CTOR_OFFSET))(this, F2CF8622103FAEEF);
		}

		static ::System::Xml::Linq::XNamespace* get_Xml()
		{
			return ((::System::Xml::Linq::XNamespace*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_XML_OFFSET))();
		}

		::System::Xml::Linq::XName* GetName(::System::String* FBB7F30DDE54DC56, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Xml::Linq::XName*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET))(this, FBB7F30DDE54DC56, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Xml::Linq::XNamespace* EnsureNamespace(::System::WeakReference*& B3A47E6AD7ECA766, ::System::String* F2CF8622103FAEEF)
		{
			return ((::System::Xml::Linq::XNamespace*(*)(::System::WeakReference*&, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_ENSURENAMESPACE_OFFSET))(B3A47E6AD7ECA766, F2CF8622103FAEEF);
		}

		static ::System::String* ExtractNamespace(::System::WeakReference* AE218F7B6DB3A24C)
		{
			return ((::System::String*(*)(::System::WeakReference*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTNAMESPACE_OFFSET))(AE218F7B6DB3A24C);
		}

		::System::String* get_NamespaceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_NAMESPACENAME_OFFSET))(this);
		}

		static ::System::Xml::Linq::XNamespace* get_None()
		{
			return ((::System::Xml::Linq::XNamespace*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_NONE_OFFSET))();
		}

		::System::Xml::Linq::XName* GetName_1(::System::String* FBB7F30DDE54DC56)
		{
			return ((::System::Xml::Linq::XName*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_1_OFFSET))(this, FBB7F30DDE54DC56);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::System::Xml::Linq::XNamespace* FCE701EDA934F910, ::System::Xml::Linq::XNamespace* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::System::String* ExtractLocalName(::System::Xml::Linq::XName* FE6160C56CD6FF71)
		{
			return ((::System::String*(*)(::System::Xml::Linq::XName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTLOCALNAME_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Xml::Linq::XNamespace* Get(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::Xml::Linq::XNamespace*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET))(F2CF8622103FAEEF);
		}

		static ::System::Xml::Linq::XNamespace* get_Xmlns()
		{
			return ((::System::Xml::Linq::XNamespace*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_XMLNS_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Xml::Linq::XNamespace* Get_1(::System::String* F2CF8622103FAEEF, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Xml::Linq::XNamespace*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GET_1_OFFSET))(F2CF8622103FAEEF, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Boolean op_Equality(::System::Xml::Linq::XNamespace* FCE701EDA934F910, ::System::Xml::Linq::XNamespace* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::System::Xml::Linq::XNamespace* op_Implicit(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::Xml::Linq::XNamespace*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_OP_IMPLICIT_OFFSET))(F2CF8622103FAEEF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XNAMESPACE_GETHASHCODE_OFFSET))(this);
		}
	};
}
