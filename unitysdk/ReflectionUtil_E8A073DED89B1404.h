#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define REFLECTIONUTIL_E8A073DED89B1404_EA063D4F0D005B21_OFFSET UNITYSDK_OFFSET(0x7EB0D60)
#define REFLECTIONUTIL_E8A073DED89B1404__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB0D70)

inline static constexpr unsigned int ReflectionUtil_E8A073DED89B1404_TypeDefinitionIndex = 27624;

class ReflectionUtil_E8A073DED89B1404 : public ::System::Attribute
{
public:
	::System::String* FC3EB2F8E0D41347; // 0x10

	::System::Void _ctor(::System::String* BE1ED5776B06FE5C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + REFLECTIONUTIL_E8A073DED89B1404__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
	}

	::System::String* EA063D4F0D005B21()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + REFLECTIONUTIL_E8A073DED89B1404_EA063D4F0D005B21_OFFSET))(this);
	}
};
