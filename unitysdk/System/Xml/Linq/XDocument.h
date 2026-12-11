#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Linq/XContainer.h"
#include "unitysdk/System/Xml/XmlNodeType.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Linq { class XAttribute; }
namespace System::Xml::Linq { class XDeclaration; }
namespace System::Xml::Linq { class XElement; }
namespace System::Xml::Linq { class XNode; }

#define SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x1485E4F0)
#define SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1485E680)
#define SYSTEM_XML_LINQ_XDOCUMENT_CLONENODE_OFFSET UNITYSDK_OFFSET(0x1485E550)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x1485E720)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1485E930)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x1485E6E0)
#define SYSTEM_XML_LINQ_XDOCUMENT_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1485E940)
#define SYSTEM_XML_LINQ_XDOCUMENT_SET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x1485EA00)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATEDOCUMENT_OFFSET UNITYSDK_OFFSET(0x1485E400)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATENODE_OFFSET UNITYSDK_OFFSET(0x1485E240)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATESTRING_OFFSET UNITYSDK_OFFSET(0x1485EA10)
#define SYSTEM_XML_LINQ_XDOCUMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x1485E730)
#define SYSTEM_XML_LINQ_XDOCUMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1485E9F0)
#define SYSTEM_XML_LINQ_XDOCUMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1485E600)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XDocument_TypeDefinitionIndex = 60848;

	class XDocument : public ::System::Xml::Linq::XContainer
	{
	public:
		::System::Xml::Linq::XDeclaration* _declaration; // 0x30

		::System::Void _ctor(::System::Xml::Linq::XDocument* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XDocument*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT__CTOR_1_OFFSET))(this);
		}

		::System::Void ValidateNode(::System::Xml::Linq::XNode* B689296A1EA608B3, ::System::Xml::Linq::XNode* F7ABEE4CFFBFE972)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATENODE_OFFSET))(this, B689296A1EA608B3, F7ABEE4CFFBFE972);
		}

		::System::Void AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET))(this, BF834F5665C88EA2);
		}

		::System::Xml::Linq::XNode* CloneNode()
		{
			return ((::System::Xml::Linq::XNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_CLONENODE_OFFSET))(this);
		}

		::System::Void AddAttribute(::System::Xml::Linq::XAttribute* BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTE_OFFSET))(this, BF834F5665C88EA2);
		}

		::System::Xml::Linq::XElement* get_Root()
		{
			return ((::System::Xml::Linq::XElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_GET_ROOT_OFFSET))(this);
		}

		::System::Void ValidateDocument(::System::Xml::Linq::XNode* F7ABEE4CFFBFE972, ::System::Xml::XmlNodeType E1E64BC814F6C72E, ::System::Xml::XmlNodeType FCBAD8D88AAEC50B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XNode*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATEDOCUMENT_OFFSET))(this, F7ABEE4CFFBFE972, E1E64BC814F6C72E, FCBAD8D88AAEC50B);
		}

		::System::Xml::Linq::XDeclaration* get_Declaration()
		{
			return ((::System::Xml::Linq::XDeclaration*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_GET_DECLARATION_OFFSET))(this);
		}

		::System::Void WriteTo(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_WRITETO_OFFSET))(this, B206610914361C19);
		}

		::System::Xml::XmlNodeType get_NodeType()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_GET_NODETYPE_OFFSET))(this);
		}

		static ::System::Boolean IsWhitespace(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_ISWHITESPACE_OFFSET))(F26414C46C419C55);
		}

		::System::Void set_Declaration(::System::Xml::Linq::XDeclaration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XDeclaration*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_SET_DECLARATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ValidateString(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATESTRING_OFFSET))(this, F26414C46C419C55);
		}
	};
}
