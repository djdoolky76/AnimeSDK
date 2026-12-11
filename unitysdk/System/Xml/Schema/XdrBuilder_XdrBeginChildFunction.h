#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Xml::Schema { class XdrBuilder; }

#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBEGINCHILDFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x1499A160)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBEGINCHILDFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1499A0F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_XdrBeginChildFunction_TypeDefinitionIndex = 51174;

	class XdrBuilder_XdrBeginChildFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBEGINCHILDFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBEGINCHILDFUNCTION_INVOKE_OFFSET))(this, FFBFD5E0390522F2);
		}
	};
}
