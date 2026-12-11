#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml::Schema { class XdrBuilder; }

#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBUILDFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x1499A040)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBUILDFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14999FC0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_XdrBuildFunction_TypeDefinitionIndex = 51172;

	class XdrBuilder_XdrBuildFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBUILDFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRBUILDFUNCTION_INVOKE_OFFSET))(this, FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}
	};
}
