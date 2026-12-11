#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPILATIONSETTINGS_GET_ENABLEUPACHECK_OFFSET UNITYSDK_OFFSET(0x1480C960)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPILATIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1480C950)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaCompilationSettings_TypeDefinitionIndex = 50724;

	class XmlSchemaCompilationSettings : public ::System::Object
	{
	public:
		::System::Boolean enableUpaCheck; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPILATIONSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_EnableUpaCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPILATIONSETTINGS_GET_ENABLEUPACHECK_OFFSET))(this);
		}
	};
}
