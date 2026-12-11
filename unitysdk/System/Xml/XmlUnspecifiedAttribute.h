#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlAttribute.h"

namespace System { class String; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x147F4A20)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CLONENODE_OFFSET UNITYSDK_OFFSET(0x147F48E0)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_GET_SPECIFIED_OFFSET UNITYSDK_OFFSET(0x147F4B10)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_INSERTAFTER_OFFSET UNITYSDK_OFFSET(0x147F4870)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_INSERTBEFORE_OFFSET UNITYSDK_OFFSET(0x147F4A00)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0x147F4B40)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SETSPECIFIED_OFFSET UNITYSDK_OFFSET(0x147F4890)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x147F4B20)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_WRITETO_OFFSET UNITYSDK_OFFSET(0x147F4A40)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x147F48A0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlUnspecifiedAttribute_TypeDefinitionIndex = 50684;

	class XmlUnspecifiedAttribute : public ::System::Xml::XmlAttribute
	{
	public:
		::System::Boolean fSpecified; // 0x28

		::System::Void _ctor(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56, ::System::String* F972584504BC2085, ::System::Xml::XmlDocument* F08A62735BF4F292)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE__CTOR_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56, F972584504BC2085, F08A62735BF4F292);
		}

		::System::Xml::XmlNode* InsertAfter(::System::Xml::XmlNode* F97C0B0C77731C93, ::System::Xml::XmlNode* AB58E15C36177F22)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_INSERTAFTER_OFFSET))(this, F97C0B0C77731C93, AB58E15C36177F22);
		}

		::System::Void SetSpecified(::System::Boolean F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SETSPECIFIED_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Xml::XmlNode* CloneNode(::System::Boolean F1D54208165AF8DA)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CLONENODE_OFFSET))(this, F1D54208165AF8DA);
		}

		::System::Xml::XmlNode* InsertBefore(::System::Xml::XmlNode* F97C0B0C77731C93, ::System::Xml::XmlNode* AB58E15C36177F22)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_INSERTBEFORE_OFFSET))(this, F97C0B0C77731C93, AB58E15C36177F22);
		}

		::System::Xml::XmlNode* AppendChild(::System::Xml::XmlNode* F97C0B0C77731C93)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_APPENDCHILD_OFFSET))(this, F97C0B0C77731C93);
		}

		::System::Void WriteTo(::System::Xml::XmlWriter* FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_WRITETO_OFFSET))(this, FA30CB9475971A48);
		}

		::System::Boolean get_Specified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_GET_SPECIFIED_OFFSET))(this);
		}

		::System::Void set_InnerText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SET_INNERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlNode* RemoveChild(::System::Xml::XmlNode* B096BA6E21E542BE)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_REMOVECHILD_OFFSET))(this, B096BA6E21E542BE);
		}
	};
}
