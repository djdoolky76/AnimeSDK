#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Converters/XmlNodeWrapper.h"

namespace System { class String; }
namespace System::Xml { class XmlDeclaration; }

#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1446E6E0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x1446E700)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1446E720)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x143E0080)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int XmlDeclarationWrapper_TypeDefinitionIndex = 55508;

	class XmlDeclarationWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper
	{
	public:
		::System::Xml::XmlDeclaration* _declaration; // 0x28

		::System::Void _ctor(::System::Xml::XmlDeclaration* AA3CF7C07004B4DF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlDeclaration*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER__CTOR_OFFSET))(this, AA3CF7C07004B4DF);
		}

		::System::String* get_Encoding()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_ENCODING_OFFSET))(this);
		}

		::System::String* get_Standalone()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_STANDALONE_OFFSET))(this);
		}

		::System::String* get_Version()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_VERSION_OFFSET))(this);
		}
	};
}
