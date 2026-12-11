#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class PropertyInfo; }

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_1__CTOR_OFFSET UNITYSDK_OFFSET(0x14429DC0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_1__GETCHILDPRIVATEPROPERTIES_B__2_OFFSET UNITYSDK_OFFSET(0x1442B0F0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ReflectionUtils___c__DisplayClass44_1_TypeDefinitionIndex = 55462;

	class ReflectionUtils___c__DisplayClass44_1 : public ::System::Object
	{
	public:
		::System::Type* subTypePropertyDeclaringType; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetChildPrivateProperties_b__2(::System::Reflection::PropertyInfo* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS44_1__GETCHILDPRIVATEPROPERTIES_B__2_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
