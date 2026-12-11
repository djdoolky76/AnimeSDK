#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class PropertyInfo; }

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14429D20)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__GETCHILDPRIVATEPROPERTIES_B__0_OFFSET UNITYSDK_OFFSET(0x1442AEF0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__GETCHILDPRIVATEPROPERTIES_B__1_OFFSET UNITYSDK_OFFSET(0x1442AFD0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ReflectionUtils___c__DisplayClass44_0_TypeDefinitionIndex = 55461;

	class ReflectionUtils___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::System::Reflection::PropertyInfo* subTypeProperty; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetChildPrivateProperties_b__0(::System::Reflection::PropertyInfo* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__GETCHILDPRIVATEPROPERTIES_B__0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Boolean _GetChildPrivateProperties_b__1(::System::Reflection::PropertyInfo* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_0__GETCHILDPRIVATEPROPERTIES_B__1_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
