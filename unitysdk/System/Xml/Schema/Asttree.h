#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MS::Internal::Xml::XPath { class Axis; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml { class XmlNamespaceManager; }

#define SYSTEM_XML_SCHEMA_ASTTREE_COMPILEXPATH_OFFSET UNITYSDK_OFFSET(0x148C0E40)
#define SYSTEM_XML_SCHEMA_ASTTREE_GET_SUBTREEARRAY_OFFSET UNITYSDK_OFFSET(0x148C0E00)
#define SYSTEM_XML_SCHEMA_ASTTREE_ISATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148C1A10)
#define SYSTEM_XML_SCHEMA_ASTTREE_ISDESCENDANTORSELF_OFFSET UNITYSDK_OFFSET(0x148C0E10)
#define SYSTEM_XML_SCHEMA_ASTTREE_ISNAMETEST_OFFSET UNITYSDK_OFFSET(0x148C0DD0)
#define SYSTEM_XML_SCHEMA_ASTTREE_ISSELF_OFFSET UNITYSDK_OFFSET(0x148C1B30)
#define SYSTEM_XML_SCHEMA_ASTTREE_SETURN_OFFSET UNITYSDK_OFFSET(0x148C1A40)
#define SYSTEM_XML_SCHEMA_ASTTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x148C1D20)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int Asttree_TypeDefinitionIndex = 50939;

	class Asttree : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* _fAxisArray; // 0x10
		::System::String* _xpathexpr; // 0x18
		::System::Xml::XmlNamespaceManager* _nsmgr; // 0x20
		::System::Boolean _isField; // 0x28

		::System::Void _ctor(::System::String* FFFBB42977A1311D, ::System::Boolean BF4FDEA3AA718E22, ::System::Xml::XmlNamespaceManager* BDE8AE5DFA2422A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE__CTOR_OFFSET))(this, FFFBB42977A1311D, BF4FDEA3AA718E22, BDE8AE5DFA2422A9);
		}

		static ::System::Boolean IsNameTest(::MS::Internal::Xml::XPath::Axis* F62639F3A05E65B0)
		{
			return ((::System::Boolean(*)(::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_ISNAMETEST_OFFSET))(F62639F3A05E65B0);
		}

		::System::Collections::ArrayList* get_SubtreeArray()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_GET_SUBTREEARRAY_OFFSET))(this);
		}

		static ::System::Boolean IsDescendantOrSelf(::MS::Internal::Xml::XPath::Axis* F62639F3A05E65B0)
		{
			return ((::System::Boolean(*)(::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_ISDESCENDANTORSELF_OFFSET))(F62639F3A05E65B0);
		}

		::System::Void CompileXPath(::System::String* FFFBB42977A1311D, ::System::Boolean BF4FDEA3AA718E22, ::System::Xml::XmlNamespaceManager* BDE8AE5DFA2422A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_COMPILEXPATH_OFFSET))(this, FFFBB42977A1311D, BF4FDEA3AA718E22, BDE8AE5DFA2422A9);
		}

		::System::Void SetURN(::MS::Internal::Xml::XPath::Axis* EC12E2CAB40B9172, ::System::Xml::XmlNamespaceManager* BDE8AE5DFA2422A9)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Axis*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_SETURN_OFFSET))(this, EC12E2CAB40B9172, BDE8AE5DFA2422A9);
		}

		static ::System::Boolean IsSelf(::MS::Internal::Xml::XPath::Axis* F62639F3A05E65B0)
		{
			return ((::System::Boolean(*)(::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_ISSELF_OFFSET))(F62639F3A05E65B0);
		}

		static ::System::Boolean IsAttribute(::MS::Internal::Xml::XPath::Axis* F62639F3A05E65B0)
		{
			return ((::System::Boolean(*)(::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ASTTREE_ISATTRIBUTE_OFFSET))(F62639F3A05E65B0);
		}
	};
}
