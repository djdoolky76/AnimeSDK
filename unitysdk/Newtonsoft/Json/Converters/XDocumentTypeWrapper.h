#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Converters/XObjectWrapper.h"

namespace System { class String; }
namespace System::Xml::Linq { class XDocumentType; }

#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x1446C620)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1446C640)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1446C690)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x1446C670)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x1446C6B0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1440D180)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int XDocumentTypeWrapper_TypeDefinitionIndex = 55501;

	class XDocumentTypeWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper
	{
	public:
		::System::Xml::Linq::XDocumentType* _documentType; // 0x18

		::System::Void _ctor(::System::Xml::Linq::XDocumentType* B003100CA8E6AFC9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XDocumentType*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER__CTOR_OFFSET))(this, B003100CA8E6AFC9);
		}

		::System::String* get_InternalSubset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET))(this);
		}

		::System::String* get_LocalName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET))(this);
		}

		::System::String* get_Public()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET))(this);
		}

		::System::String* get_System()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET))(this);
		}
	};
}
