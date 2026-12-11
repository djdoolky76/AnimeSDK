#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MemberInfo; }

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1442A210)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS31_0__GETFIELDSANDPROPERTIES_B__1_OFFSET UNITYSDK_OFFSET(0x1442AE90)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ReflectionUtils___c__DisplayClass31_0_TypeDefinitionIndex = 55460;

	class ReflectionUtils___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::Reflection::MemberInfo* memberInfo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetFieldsAndProperties_b__1(::System::Reflection::MemberInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS___C__DISPLAYCLASS31_0__GETFIELDSANDPROPERTIES_B__1_OFFSET))(this, BE07DDE78696B027);
		}
	};
}
