#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Xml::Schema { class XsdBuilder; }

#define SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENDCHILDFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x148D6160)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENDCHILDFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x148D60F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdBuilder_XsdEndChildFunction_TypeDefinitionIndex = 50981;

	class XsdBuilder_XsdEndChildFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENDCHILDFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XsdBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENDCHILDFUNCTION_INVOKE_OFFSET))(this, FFBFD5E0390522F2);
		}
	};
}
